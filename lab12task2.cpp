#include <iostream>
#include <cstdlib>
#include <cassert>

using namespace std;

// Boundary aur equivalence testing ke liye gradePoints function:
// Agar marks 85-100 hon -> 4, 70-84 -> 3, 55-69 -> 2, 50-54 -> 1, 0-49 -> 0.
// Agar galat boundary condition likhi jaye (maslan '> 50' bajaye '>= 50'),
// to boundary value 50 par test fail ho jata hai.

int gradePoints(int marks) {
    if (marks >= 85) return 4;
    else if (marks >= 70) return 3;
    else if (marks >= 55) return 2;
    else if (marks >= 50) return 1;
    else return 0;
}

int main() {
    // 10 test cases (normal + boundary values)
    assert(gradePoints(100) == 4); // Test 1: Upper maximum bound
    assert(gradePoints(85) == 4);  // Test 2: Exact boundary for 4
    assert(gradePoints(84) == 3);  // Test 3: Just below 85
    assert(gradePoints(70) == 3);  // Test 4: Exact boundary for 3
    assert(gradePoints(69) == 2);  // Test 5: Just below 70
    assert(gradePoints(55) == 2);  // Test 6: Exact boundary for 2
    assert(gradePoints(54) == 1);  // Test 7: Just below 55
    assert(gradePoints(50) == 1);  // Test 8: Passing boundary (1)
    assert(gradePoints(49) == 0);  // Test 9: Just below passing boundary (0)
    assert(gradePoints(0) == 0);   // Test 10: Lower minimum bound

    cout << "All 10 test cases passed successfully!\n";

    system("pause");
    return 0;
}