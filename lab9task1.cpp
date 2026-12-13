#include <iostream>
#include <cstdlib>

using namespace std;

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;

    cout << "\nBefore swap: x = " << x << ", y = " << y << "\n";
    swapValues(&x, &y);
    cout << "After swap:  x = " << x << ", y = " << y << "\n";

    system("pause");
    return 0;
}