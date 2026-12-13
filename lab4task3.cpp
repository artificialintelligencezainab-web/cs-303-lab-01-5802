#include <iostream>
#include <cstdlib>

int main() {
    int n;
    std::cout << "Enter a positive integer: ";
    std::cin >> n;

    long long fact;
    fact = 1;
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }

    int temp;
    temp = n;
    int sumOfDigits;
    sumOfDigits = 0;
    while (temp > 0) {
        sumOfDigits = sumOfDigits + (temp % 10);
        temp = temp / 10;
    }
    std::cout << "Factorial: " << fact << "\n";
    std::cout << "Sum of digits: " << sumOfDigits << "\n";
    system("pause");
    return 0;
}