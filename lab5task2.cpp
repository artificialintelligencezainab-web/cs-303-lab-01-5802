#include <iostream>
#include <cstdlib>

using namespace std;

double area(double radius) {
    return 3.14159 * radius * radius;
}

double area(double length, double width) {
    return length * width;
}

double area(double base, double height, bool isTriangle) {
    if (isTriangle) {
        return 0.5 * base * height;
    }
    return 0.0;
}

int main() {
    double r, l, w, b, h;

    cout << "Enter radius of circle: ";
    cin >> r;
    cout << "Area of circle: " << area(r) << "\n\n";

    cout << "Enter length and width of rectangle: ";
    cin >> l >> w;
    cout << "Area of rectangle: " << area(l, w) << "\n\n";

    cout << "Enter base and height of triangle: ";
    cin >> b >> h;
    cout << "Area of triangle: " << area(b, h, true) << "\n";

    system("pause");
    return 0;
}