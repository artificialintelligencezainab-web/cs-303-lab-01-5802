#include <iostream>
#include <cstdlib>
#include <cassert>

using namespace std;

// Refactored functions:
// Pehle jo kaam ek hi jagah likha tha (sum/average, max nikalna, grade points),
// usay alag-alag functions mein taqseem kiya gaya hai taake code saaf aur testable rahe.
// Purane defects (out-of-bounds loop, integer division, wrong boundary) sab fix hain.

double calcAverage(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum / (double)n;
}

int calcMax(int arr[], int n) {
    int mx = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > mx) {
            mx = arr[i];
        }
    }
    return mx;
}

int getGradePoints(int marks) {
    if (marks >= 85) return 4;
    else if (marks >= 70) return 3;
    else if (marks >= 55) return 2;
    else if (marks >= 50) return 1;
    else return 0;
}

int main() {
    int marks[5] = {85, 90, 50, 49, 76};
    int n = 5;

    double avg = calcAverage(marks, n);
    int maxVal = calcMax(marks, n);

    assert(avg == 70.0);
    assert(maxVal == 90);
    assert(getGradePoints(85) == 4);
    assert(getGradePoints(50) == 1);
    assert(getGradePoints(49) == 0);

    cout << "Refactored Average: " << avg << "\n";
    cout << "Refactored Maximum: " << maxVal << "\n";
    cout << "All refactored tests passed!\n";

    system("pause");
    return 0;
}