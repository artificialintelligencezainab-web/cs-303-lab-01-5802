#include <iostream>
#include <cstdlib>

using namespace std;

void towerOfHanoi(int n, char source, char helper, char destination, int &moves) {
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << "\n";
        moves++;
        return;
    }
    towerOfHanoi(n - 1, source, destination, helper, moves);
    cout << "Move disk " << n << " from " << source << " to " << destination << "\n";
    moves++;
    towerOfHanoi(n - 1, helper, source, destination, moves);
}

int main() {
    int n, moves = 0;
    cout << "Enter number of disks: ";
    cin >> n;

    towerOfHanoi(n, 'A', 'B', 'C', moves);
    cout << "Total moves: " << moves << "\n";

    system("pause");
    return 0;
}