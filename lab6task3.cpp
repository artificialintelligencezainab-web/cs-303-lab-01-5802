#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int fibRecursive(int n) {
    if (n <= 1) {
        return n;
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

int fibIterative(int n) {
    if (n <= 1) {
        return n;
    }
    int prev2 = 0, prev1 = 1, curr = 0;
    for (int i = 2; i <= n; i++) {
        curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return curr;
}

int main() {
    int n = 35;

    clock_t start1 = clock();
    int rAns = fibRecursive(n);
    clock_t end1 = clock();
    double rTime = double(end1 - start1) / CLOCKS_PER_SEC;

    clock_t start2 = clock();
    int iAns = fibIterative(n);
    clock_t end2 = clock();
    double iTime = double(end2 - start2) / CLOCKS_PER_SEC;

    cout << "For n = " << n << ":\n";
    cout << "Recursive result: " << rAns << " | Time: " << rTime << " sec\n";
    cout << "Iterative result: " << iAns << " | Time: " << iTime << " sec\n\n";

    cout << "Explanation: Recursive Fibonacci repeats the same calculations many times,\n";
    cout << "so it takes much more time. Iterative loop calculates each value once.\n";

    system("pause");
    return 0;
}