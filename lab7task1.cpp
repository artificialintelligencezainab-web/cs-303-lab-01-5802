#include <iostream>
#include <cstdlib>
#include <vector>

using namespace std;

int main() {
    int n;
    cout << "How many marks do you want to enter? ";
    cin >> n;

    vector<double> marks(n);
    double sum = 0;

    for (int i = 0; i < n; i++) {
        cout << "Enter mark " << i + 1 << ": ";
        cin >> marks[i];
        sum += marks[i];
    }

    double avg = sum / n;
    cout << "\nAverage marks: " << avg << "\n";
    cout << "Marks above average:\n";

    for (int i = 0; i < n; i++) {
        if (marks[i] > avg) {
            cout << marks[i] << " ";
        }
    }
    cout << "\n";

    system("pause");
    return 0;
}