#include <iostream>
#include <cmath>

int main() {
    double a = 0.4, b = 1.0, h = 0.1;

    int n = std::round((b - a) / h);

    std::cout << "x\tf(x)\n";

    for (int i = 0; i <= n; i++) {
        double x = a + i * h;
        double f = 1 + std::pow(std::log(x), 2);

        std::cout << x << "\t" << f << "\n";
    }

    return 0;
}