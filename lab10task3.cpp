#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    string name;
    string district;
    double acres;
    Date regDate;
};

int main() {
    Farmer farmers[4] = {
        {1, "Ahmed", "Multan", 12.5, {12, 3, 2026}},
        {2, "Sana", "Vehari", 4.0, {5, 11, 2025}},
        {3, "Bilal", "Lodhran", 25.0, {20, 8, 2026}},
        {4, "Zain", "Multan", 10.0, {1, 2, 2024}}
    };

    cout << "Farmers registered in 2026:\n";
    for (int i = 0; i < 4; i++) {
        if (farmers[i].regDate.year == 2026) {
            cout << "ID: " << farmers[i].id << " | Name: " << farmers[i].name
                 << " | Date: " << farmers[i].regDate.day << "/"
                 << farmers[i].regDate.month << "/" << farmers[i].regDate.year << "\n";
        }
    }

    system("pause");
    return 0;
}