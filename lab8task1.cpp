#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int mat[20][20], trans[20][20];

    cout << "Enter matrix elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> mat[i][j];
            trans[j][i] = mat[i][j];
        }
    }

    cout << "\nTranspose of matrix:\n";
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << trans[i][j] << " ";
        }
        cout << "\n";
    }

    system("pause");
    return 0;
}