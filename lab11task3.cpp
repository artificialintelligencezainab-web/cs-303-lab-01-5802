#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    // Sample text file banana
    ofstream createFile("sample.txt");
    createFile << "Hello MNSUAM.\n";
    createFile << "Welcome to Programming Fundamentals Lab 11.\n";
    createFile.close();

    ifstream inFile("sample.txt");
    if (!inFile) {
        cout << "Cannot open sample.txt\n";
        system("pause");
        return 1;
    }

    int lines = 0, words = 0, chars = 0;
    string line;

    while (getline(inFile, line)) {
        lines++;
        chars += (int)line.length();

        bool inWord = false;
        for (int i = 0; i < (int)line.length(); i++) {
            if (isspace(line[i])) {
                inWord = false;
            } else if (!inWord) {
                inWord = true;
                words++;
            }
        }
    }

    inFile.close();

    cout << "Lines: " << lines << "\n";
    cout << "Words: " << words << "\n";
    cout << "Characters: " << chars << "\n";

    system("pause");
    return 0;
}