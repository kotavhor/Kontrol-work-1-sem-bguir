#include <iostream>
#include <cmath>

int main() {
    double a = 2.0, b = 4.0;
    int n;

    std::cout << "Enter number of parts to split [2; 4]: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Error: n must be a positive number\n";
        return 1;
    }

    double h = (b - a) / n;

    double best_x = a;
    double best_y = std::log(a) + 3 * std::tan(a) + std::sqrt(a);

    for (int i = 1; i <= n; i++) {
        double x = a + i * h;
        double y = std::log(x) + 3 * std::tan(x) + std::sqrt(x);

        if (std::fabs(y) < std::fabs(best_y)) {
            best_x = x;
            best_y = y;
        }
    }

    std::cout << "Approximate root: x = " << best_x << "\n";
    std::cout << "f(x) = " << best_y << "\n";

    return 0;
}