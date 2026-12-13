#include <iostream>

int main() {
    std::cout << "Prime numbers between 1 and 200:\n";

    for (int i = 2; i <= 200; i++) {
        int isPrime = 1;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }
        if (isPrime == 1) {
            std::cout << i << " ";
        }
    }
    std::cout << "\n";

    system("pause");
    return 0;
}