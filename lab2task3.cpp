#include <iostream>

int main() {
    int s{};
    std::cout << "Enter seconds: ";
    std::cin >> s;
    int h = s / 3600;
    int rem = s % 3600;
    int m = rem / 60;
    int sec = rem % 60;
    std::cout << h << " hours, " << m << " minutes, " << sec << " seconds\n";
    system("pause");
    return 0;
}