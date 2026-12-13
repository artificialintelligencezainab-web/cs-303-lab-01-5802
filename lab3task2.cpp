#include <iostream>
#include <cstdlib>

int main() {
    int marks;
    std::cout << "Enter marks (0-100): ";
    std::cin >> marks;

    if (marks < 0 || marks > 100) {
        std::cout << "Invalid marks entered.\n";
    } else if (marks >= 85) {
        std::cout << "Grade: A\n";
    } else if (marks >= 70) {
        std::cout << "Grade: B\n";
    } else if (marks >= 55) {
        std::cout << "Grade: C\n";
    } else if (marks >= 50) {
        std::cout << "Grade: D\n";
    } else {
        std::cout << "Grade: F\n";
    }
    system("pause");
    return 0;
}