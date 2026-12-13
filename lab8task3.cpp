#include <iostream>
#include <cstdlib>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string text, cleaned = "";
    cout << "Enter a word or sentence: ";
    getline(cin, text);

    for (int i = 0; i < (int)text.length(); i++) {
        if (text[i] != ' ') {
            cleaned += tolower(text[i]);
        }
    }

    int left = 0;
    int right = (int)cleaned.length() - 1;
    bool isPal = true;

    while (left < right) {
        if (cleaned[left] != cleaned[right]) {
            isPal = false;
            break;
        }
        left++;
        right--;
    }

    if (isPal) {
        cout << "It is a palindrome.\n";
    } else {
        cout << "It is not a palindrome.\n";
    }

    system("pause");
    return 0;
}