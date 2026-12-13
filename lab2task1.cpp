#include <iostream>
#include <iomanip>

int main() {
    double length{}, width{};

    std::cout << "Enter length of the field in metres: ";
    std::cin >> length;
    std::cout << "Enter width of the field in metres: ";
    std::cin >> width;
    double areaSquareMeters = length * width;
    constexpr double kSquareMetersPerKanal = 505.857;
    double areaKanals = areaSquareMeters / kSquareMetersPerKanal;
    std::cout << std::fixed << std::setprecision(3);
    std::cout << "\n--- Results ---\n";
    std::cout << "Area in square metres: " << areaSquareMeters << " m^2\n";
    std::cout << "Area in kanals: " << areaKanals << " kanals\n";
    system("pause");
    return 0;
}