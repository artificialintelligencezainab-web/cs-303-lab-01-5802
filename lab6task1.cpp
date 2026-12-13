#include <iostream>
#include <cstdlib>

using namespace std;

int binaryToDecimal(long long binary, int powerOfTwo = 1) {
    if (binary == 0) {
        return 0;
    }
    int lastDigit = binary % 10;
    return (lastDigit * powerOfTwo) + binaryToDecimal(binary / 10, powerOfTwo * 2);
}

int main() {
    long long binary;
    cout << "Enter a binary number (e.g. 1011): ";
    cin >> binary;

    cout << "Decimal value: " << binaryToDecimal(binary) << "\n";

    system("pause");
    return 0;
}