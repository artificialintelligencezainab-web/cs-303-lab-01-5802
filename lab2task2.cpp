#include <iostream>

int main() {
    double celsius{};
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;
    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;
    double kelvin = celsius + 273.15;
    std::cout << "\n--- Temperature Conversions ---\n";
    std::cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit\n";
    std::cout << celsius << " Celsius = " << kelvin << " Kelvin\n";
    system("pause");
    return 0;
}