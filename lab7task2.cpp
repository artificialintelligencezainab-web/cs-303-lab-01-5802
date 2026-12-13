#include <iostream>
#include <cstdlib>

using namespace std;

int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {15, 28, 7, 42, 19, 63};
    int size = 6;
    int key;

    cout << "Enter number to search: ";
    cin >> key;

    int index = linearSearch(arr, size, key);
    if (index != -1) {
        cout << "Found at index: " << index << "\n";
    } else {
        cout << "Not found. Result: -1\n";
    }

    system("pause");
    return 0;
}