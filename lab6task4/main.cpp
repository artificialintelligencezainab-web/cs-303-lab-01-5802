#include <iostream>
#include <cstdlib>
#include "mymath.h"

using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Sum: " << addNums(a, b) << "\n";
    cout << "Product: " << multiplyNums(a, b) << "\n";

    system("pause");
    return 0;
}