#include <iostream>
#include <cstdlib>

using namespace std;

void divideNumbers(int dividend, int divisor, int &quotient, int &remainder) {
    quotient = dividend / divisor;
    remainder = dividend % divisor;
}

int main() {
    int a, b, q = 0, r = 0;

    cout << "Enter dividend: ";
    cin >> a;
    cout << "Enter divisor: ";
    cin >> b;

    if (b == 0) {
        cout << "Error: Cannot divide by zero.\n";
    } else {
        divideNumbers(a, b, q, r);
        cout << "Quotient: " << q << "\n";
        cout << "Remainder: " << r << "\n";
    }

    system("pause");
    return 0;
}