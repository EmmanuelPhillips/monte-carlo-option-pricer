#include <cmath>
#include <iostream>
#include <random>

int main() {
  std::random_device rd{};
  std::mt19937 gen(rd());
  std::normal_distribution<double> dist(0.0, 1.0);

  double current_stock_price{100.0};
  double strike_price{105.0};
  double time_horizon{1.0};
  double risk_free_rate{0.05};
  double volatility{0.2};
  int num_of_simulations{100000};

  double total_payout{0.0};

  for (int i{0}; i < num_of_simulations; ++i) {
    double drift{risk_free_rate - (0.5 * (volatility * volatility))};
    double Z = dist(gen);

    double final_price{current_stock_price *
                       std::exp(drift * time_horizon +
                                volatility * std::sqrt(time_horizon) * Z)};
    double simulation_payout{std::max(final_price - strike_price, 0.0)};

    total_payout += simulation_payout;
  }

  double option_price = (total_payout / num_of_simulations) *
                        std::exp(-risk_free_rate * time_horizon);
  std::cout << option_price << '\n';

  return 0;
}
