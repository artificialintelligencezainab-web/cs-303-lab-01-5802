#include <iostream>
#include <cstdlib>
#include <cassert>

using namespace std;

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int gcd(int a, int b) {
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

long long power(int base, int exp) {
    long long result = 1;
    for (int i = 1; i <= exp; i++) {
        result = result * base;
    }
    return result;
}

int main() {
    assert(isPrime(7) == true);
    assert(isPrime(4) == false);
    assert(gcd(12, 18) == 6);
    assert(power(2, 5) == 32);

    cout << "All assert tests passed successfully!\n";
    cout << "isPrime(7): " << isPrime(7) << "\n";
    cout << "gcd(12, 18): " << gcd(12, 18) << "\n";
    cout << "power(2, 5): " << power(2, 5) << "\n";

    system("pause");
    return 0;
}