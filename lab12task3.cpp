#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    // Logical Error (Comments mein):
    // Agar passing marks 50 hain aur condition 'marks > 50' likhi jaye,
    // to program crash nahi karega lekin 50 marks par "Fail" ka ghalat result dega.
    // Fix: 'marks >= 50' istemal kiya gaya hai.
    int marks = 50;
    if (marks >= 50) {
        cout << "Logical Error Fixed -> Marks " << marks << ": Pass\n";
    } else {
        cout << "Logical Error Fixed -> Marks " << marks << ": Fail\n";
    }

    // Run-Time Error (Comments mein):
    // Agar kisi number ko 0 se divide kiya jaye (jaise 'totalMarks / 0'),
    // to compile ke waqt error nahi aata lekin run karte waqt program crash ho jata hai.
    // Fix: Divide karne se pehle check kiya gaya hai ke divisor zero na ho.
    int totalMarks = 350;
    int subjects = 5;
    if (subjects != 0) {
        double avg = totalMarks / (double)subjects;
        cout << "Run-Time Error Fixed -> Average: " << avg << "\n";
    } else {
        cout << "Error: Division by zero is not allowed.\n";
    }

    system("pause");
    return 0;
}