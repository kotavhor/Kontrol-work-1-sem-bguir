#include <iostream>
#include <cmath>

int main() {
    double x, y, s;

    std::cout << "Input x and y: ";
    std::cin >> x >> y;

    if (y == 0) {
        std::cout << "y must not be 0\n";
        return 1;
    }

    double t = x / y;

    if (t > 0) {
        s = std::log(x) + std::pow(std::sqrt(std::abs(y)), 3);
    }
    else if (t == 0) {
        s = std::pow(std::pow(x, 2) + y, 3);
    }
    else {
        s = std::log(std::abs(t)) * std::pow(std::abs(x + y), 3);
    }

    std::cout << "s = " << s << "\n";
    return 0;
}