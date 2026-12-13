#include <iostream>
#include <cstdlib>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream outFile("temperature_log.txt", ios::app);

    if (!outFile) {
        cout << "Error opening file!\n";
        system("pause");
        return 1;
    }

    string dateTime;
    double temp;

    cout << "Enter date and time (e.g. 2026-12-13_14:00): ";
    cin >> dateTime;
    cout << "Enter temperature (Celsius): ";
    cin >> temp;

    outFile << dateTime << " - " << temp << " C\n";
    outFile.close();

    cout << "Temperature appended to temperature_log.txt successfully!\n";

    system("pause");
    return 0;
}