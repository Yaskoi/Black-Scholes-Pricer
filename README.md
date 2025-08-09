# Black-Scholes Option Pricer in C++

This project implements a simple **Black-Scholes option pricing model** in C++.  
It allows users to calculate the fair value of **European call and put options** given:

- Spot price of the underlying asset  
- Strike price  
- Time to maturity (in years)  
- Risk-free interest rate  
- Volatility of the underlying asset  

The program uses the **Black-Scholes formula** to compute option prices and provides results directly in the terminal.

## Features
- Supports both **call** and **put** options  
- Interactive CLI for input parameters  
- Accurate pricing using the closed-form Black-Scholes solution  

## Example
- Spot Price of the underlying: 100  
- Strike: 105  
- Time until maturity: 1  
- Free-risk rate: 0.05  
- Volatility: 0.2  
- **Price of a call** : 8.02135  
- **Price of a put** : 7.12269  


## Requirements
- C++ compiler supporting C++11 or later

## Compilation
```bash
g++ main.cpp -o pricer
./pricer
```

So this is my first project in C++, hoping to build more complex and exciting projects.
