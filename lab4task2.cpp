#include <iostream>
#include <cstdlib>

int main() {
    int n;
    std::cout << "Enter number of rows (n): ";
    std::cin >> n;
    std::cout << "\nRight-Angled Triangle:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << "* ";
        }
        std::cout << "\n";
    }
    std::cout << "\nPyramid of Stars:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i; j++) {
            std::cout << " ";
        }
        for (int k = 1; k <= (2 * i - 1); k++) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    system("pause");
    return 0;
}