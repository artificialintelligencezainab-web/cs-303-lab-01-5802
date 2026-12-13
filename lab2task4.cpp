#include <iostream>
#include <climits>

int main() {
    int maxLimit = INT_MAX;
    std::cout << maxLimit << "\n";

    int overflowVal = maxLimit + 1;
    std::cout << overflowVal << "\n";
    system("pause");
    return 0;
}