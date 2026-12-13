#include <iostream>
#include <cstdlib>

int main() {
    double num1, num2, num3;
    std::cout << "Enter three numbers: ";
    std::cin >> num1 >> num2 >> num3;

    if (num1 >= num2) {
        if (num1 >= num3) {
            std::cout << "Largest is: " << num1 << "\n";
        } else {
            std::cout << "Largest is: " << num3 << "\n";
        }
    } else {
        if (num2 >= num3) {
            std::cout << "Largest is: " << num2 << "\n";
        } else {
            std::cout << "Largest is: " << num3 << "\n";
        }
    }

    system("pause");
    return 0;
}