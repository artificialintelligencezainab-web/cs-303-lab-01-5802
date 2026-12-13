#include <iostream>
#include <cstdlib>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string para;
    int freq[26] = {0};

    cout << "Enter a paragraph:\n";
    getline(cin, para);

    for (int i = 0; i < (int)para.length(); i++) {
        char ch = tolower(para[i]);
        if (ch >= 'a' && ch <= 'z') {
            freq[ch - 'a']++;
        }
    }

    cout << "\nLetter frequencies:\n";
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char('a' + i) << ": " << freq[i] << "\n";
        }
    }

    system("pause");
    return 0;
}