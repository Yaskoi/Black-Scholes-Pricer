#include <iostream>
#include <cmath>
#include <string>


float norm_cdf(double x) {
    return 0.5 * (1.0 + erf(x / sqrt(2.0)));
}

float Black_Scholes(double S, double K, double T, double r, double sigma, std::string option_type = "call") {

    if (T < 0) {
        std::cerr << "Erreur : T can't be negative.\n";
        return -1;
    }

    if (T == 0.0) {
        if (option_type == "call") {
            return std::max(S - K, 0.0);
        } else if (option_type == "put") {
            return std::max(K - S, 0.0);
        } else {
            std::cerr << "Error : option type unknown. Only 'call' or 'put' are available.\n";
            return -1;
        }
    }


    double d1 = (log(S / K) + (r + 0.5 * sigma * sigma) * T) / (sigma * sqrt(T));
    double d2 = d1 - sigma * sqrt(T);


    if (option_type == "call") {
        return S * norm_cdf(d1) - K * exp(-r * T) * norm_cdf(d2);
    } else if (option_type == "put") {
        return K * exp(-r * T) * norm_cdf(-d2) - S * norm_cdf(-d1);
    } else {
        std::cerr << "Error : option type unkown.\n";
        return -1;
    }
}
