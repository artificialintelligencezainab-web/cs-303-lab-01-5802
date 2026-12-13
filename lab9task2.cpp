#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100];
    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> *(arr + i);
    }

    int *ptr = arr;
    int maxVal = *ptr;

    for (int i = 1; i < n; i++) {
        if (*(ptr + i) > maxVal) {
            maxVal = *(ptr + i);
        }
    }

    cout << "\nMaximum element is: " << maxVal << "\n";

    system("pause");
    return 0;
}