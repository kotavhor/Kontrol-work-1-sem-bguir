#include <iostream>
#include <cmath>

int main() {

double x = 0, y = 0, z = 0, a = 0, b = 0, function = 0;
int choice = 0;

std::cout << "Input number z a b: ";
std::cin >> z >> a >> b;

if (z >= 1) {
    x = std::pow(std::sin(z), 2);
}

else {
    x = 2 + z;
}
std :: cout << "Input function \n ";
std :: cout << " 1. 2*x\n ";
std :: cout << " 2. pow(x, 2)\n";
std :: cout << " 3. x/3\n ";
std :: cout << "Input number: \n";
std :: cin >> choice;

switch (choice) {
     case 1: 
        function = 2*x;
        break;

    case 2: 
        function = pow(x, 2);
        break;
    
    case 3: 
        function = x/3;
        break;

        default:
    std::cout << "Wrong choice\n";
    return 1;
}

 y = (2 * a * function + b * std::cos(std::sqrt(std::abs(x)))) / (std::pow(x, 2) + 5);
    std::cout << "y = " << y << "\n";
     return 0;
}
