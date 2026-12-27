#include <iostream>
#include <cmath>

int main() {
    int n, count;

    std::cout << "Input n (number of series terms): ";
    std::cin >> n;
    std::cout << "How many values of x: ";
    std::cin >> count;

    for (int i = 1; i <= count; i++) {
        double x;
        do {
            std::cout << "Input x #" << i << " (0.1 .. 1): ";
            std::cin >> x;
        } while (x < 0.1 || x > 1);

        double term = 1.0; 
        double s = 1.0;
        for (int k = 1; k <= n; k++) {
            term *= x * x / ((2.0 * k - 1) * (2.0 * k));
            s += term;
        }

        double y = (std::exp(x) + std::exp(-x)) / 2;

        std::cout << "x = " << x << "\n";
        std::cout << "S(x) = " << s << "\n";
        std::cout << "Y(x) = " << y << "\n";
        std::cout << "difference = " << std::abs(s - y) << "\n\n";
    }

    return 0;
}