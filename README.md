# monte carlo option pricer
## my goals with this project
to build a monte carlo pricer for a european call option, to understand how option pricing actually works before going further into quant finance rather than treating it as a black box
## what i learned
- what a european call option is: the right but not the obligation to buy a stock at a strike price at expiry, with payoff max(spot - strike, 0)
- what geometric brownian motion (GBM) is: modelling a stock price as a drift term plus a random normal shock
- how to use GBM to simulate thousands of price paths and average the discounted payoffs to get a fair price today
## challenges
- drift vs risk free rate: i initially confused the two, but learnt drift is calculated from the risk free rate and volatility (drift = r - 0.5 * sigma^2), the 0.5 correction coming from ito's lemma
- loop structure: i assumed i'd need a nested loop to track the price path at every step of each simulation, but only the end price of each path is needed to calculate the payoff
- i relied on an llm to help me get past being stuck on the GBM formula and loop logic, which i want to avoid next time
## changes next time
- spend more time upfront on the theory (GBM, drift, risk free rate, volatility, the normal distribution shock) before writing any code
- attempt this again from scratch with no help, to properly test if i understand it 
---
->edit: check v2_attempt branch in order to view my second attempt at this code.
