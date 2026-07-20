#include <iostream>
#include <random>

int main() {
  // set up variables needed
  double initial_stock_price{100.0}; // self-explanatory
  double strike_price{
      110.0}; // agreed price to buy stock after time horizon has passed
  double time_horizon{
      1.0}; // time to pass between current date and stock purchase
  double risk_free_rate{0.03}; // the theoretical return from an investment with
                               // zero risk of default, this case 3%
  double volatility{0.1};      // the expected price fluctuation
  int num_of_simulations{1000000}; // self-explanatory
  double total_payoff{0.0};        // total pay off from all simulations

  std::random_device rd; // random device is an object
  std::mt19937 gen{
      rd()}; // generate seed value for this random number generator
  std::normal_distribution<double> dist{
      0.0, 1.0}; // constructor to generate nums with mean 0 and stddev 1
                 //

  return 0;
}
