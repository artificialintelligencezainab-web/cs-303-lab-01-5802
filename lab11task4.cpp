#include <iostream>
#include <cstdlib>
#include <fstream>
#include <cctype>

using namespace std;

int main() {
    // Source file banana
    ofstream srcCreate("source.txt");
    srcCreate << "Programming in C++ is fun and easy!\n";
    srcCreate.close();

    ifstream inFile("source.txt");
    ofstream outFile("destination.txt");

    if (!inFile || !outFile) {
        cout << "Error opening file!\n";
        system("pause");
        return 1;
    }

    char ch;
    while (inFile.get(ch)) {
        outFile.put(toupper(ch));
    }

    inFile.close();
    outFile.close();

    cout << "File copied in UPPERCASE to destination.txt successfully!\n";

    system("pause");
    return 0;
}