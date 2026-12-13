#include <iostream>
#include <cstdlib>

using namespace std;

// Defect 1 (Comments mein): Buggy code mein loop condition 'i <= 5' thi,
// jis se index 5 (out of bounds) access ho kar garbage value aati thi.
// Fix: Loop condition 'i < 5' rakhi gayi hai.
//
// Defect 2 (Comments mein): Buggy code mein 'sum =+ marks[i]' likha tha,
// jo jama karne ki bajaye sirf ek value assign karta tha.
// Fix: 'sum += marks[i]' use kiya gaya hai.
//
// Defect 3 (Comments mein): Buggy code mein 'sum / 5' integer division thi,
// jis se average ka decimal hissa khatam ho jata tha.
// Fix: 'sum / 5.0' use kiya gaya hai.
//
// Defect 4 (Comments mein): Buggy code mein pass check 'marks[i] > 50' tha,
// jis se 50 marks par "Fail" aata tha.
// Fix: 'marks[i] >= 50' use kiya gaya hai.
//
// Defect 5 (Comments mein): Buggy code mein '100 / divisor' tha jahan divisor 0 tha,
// jis se run-time crash hota tha.
// Fix: Division se pehle check lagaya gaya hai ke divisor 0 na ho.

int main() {
    int marks[5] = {85, 90, 50, 49, 76};
    int sum = 0;
    int maxMark = marks[0];
    int minMark = marks[0];

    for (int i = 0; i < 5; i++) {
        sum += marks[i];
        if (marks[i] > maxMark) {
            maxMark = marks[i];
        }
        if (marks[i] < minMark) {
            minMark = marks[i];
        }
    }

    double avg = sum / 5.0;

    int divisor = 2;
    int bonus = (divisor != 0) ? (100 / divisor) : 0;

    cout << "Sum of marks: " << sum << "\n";
    cout << "Average marks: " << avg << "\n";
    cout << "Highest mark: " << maxMark << "\n";
    cout << "Lowest mark: " << minMark << "\n";
    cout << "Bonus value: " << bonus << "\n\n";

    for (int i = 0; i < 5; i++) {
        if (marks[i] >= 50) {
            cout << "Mark " << marks[i] << ": Pass\n";
        } else {
            cout << "Mark " << marks[i] << ": Fail\n";
        }
    }

    system("pause");
    return 0;
}