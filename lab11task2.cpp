#include <iostream>
#include <cstdlib>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

char getGrade(int marks) {
    if (marks >= 85) return 'A';
    else if (marks >= 70) return 'B';
    else if (marks >= 55) return 'C';
    else if (marks >= 50) return 'D';
    else return 'F';
}

int main() {
    // Sample CSV file banana
    ofstream sample("marks.csv");
    sample << "Ali,88\n";
    sample << "Zainab,92\n";
    sample << "Usman,64\n";
    sample << "Hira,45\n";
    sample.close();

    ifstream inFile("marks.csv");
    ofstream outFile("report.txt");

    if (!inFile || !outFile) {
        cout << "Error opening files!\n";
        system("pause");
        return 1;
    }

    string line;
    outFile << "Student Grade Report\n";
    outFile << "--------------------\n";

    while (getline(inFile, line)) {
        stringstream ss(line);
        string name, marksStr;

        if (getline(ss, name, ',') && getline(ss, marksStr)) {
            int marks = stoi(marksStr);
            char grade = getGrade(marks);
            outFile << "Name: " << name << " | Marks: " << marks << " | Grade: " << grade << "\n";
        }
    }

    inFile.close();
    outFile.close();

    cout << "Report generated successfully in report.txt!\n";

    system("pause");
    return 0;
}