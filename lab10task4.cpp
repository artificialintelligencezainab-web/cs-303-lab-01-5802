#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double acres;
};

int main() {
    Farmer farmers[3] = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Lodhran", 25.0}
    };

    int searchId;
    cout << "Enter Farmer ID to update: ";
    cin >> searchId;

    bool found = false;
    for (int i = 0; i < 3; i++) {
        if (farmers[i].id == searchId) {
            cout << "Current Name: " << farmers[i].name << ", Current Acres: " << farmers[i].acres << "\n";
            cout << "Enter new district: ";
            cin >> farmers[i].district;
            cout << "Enter new acres: ";
            cin >> farmers[i].acres;
            cout << "\nRecord updated successfully!\n";
            cout << "Updated -> ID: " << farmers[i].id << " | Name: " << farmers[i].name
                 << " | District: " << farmers[i].district << " | Acres: " << farmers[i].acres << "\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Farmer ID not found.\n";
    }

    system("pause");
    return 0;
}