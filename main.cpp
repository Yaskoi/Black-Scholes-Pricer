#include <iostream>
#include "Equity_options.cpp"

int main() {
    double S;
    double K;
    double T;
    double r;
    double sigma;

    std::cout << "Spot Price of the underlying:";

    std::cin >> S;

    std::cout << "Strike:";

    std::cin >> K;

    std::cout << "Time until maturity:";

    std::cin >> T;

    std::cout << "Free-risk rate:";

    std::cin >> r;

    std::cout << "Volatility:";

    std::cin >> sigma;

    double call_price = Black_Scholes(S, K, T, r, sigma, "call");
    double put_price = Black_Scholes(S, K, T, r, sigma, "put");

    std::cout << "Price of a call : " << call_price << std::endl;
    std::cout << "Price of a put  : " << put_price <<  std::endl;

}
