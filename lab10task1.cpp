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
    Farmer farmers[4] = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Multan", 25.0},
        {4, "Ayesha", "Lodhran", 8.5}
    };

    string searchDistrict;
    cout << "Enter district name to search: ";
    cin >> searchDistrict;

    cout << "\nFarmers from " << searchDistrict << ":\n";
    bool found = false;
    for (int i = 0; i < 4; i++) {
        if (farmers[i].district == searchDistrict) {
            cout << "ID: " << farmers[i].id << " | Name: " << farmers[i].name
                 << " | Acres: " << farmers[i].acres << "\n";
            found = true;
        }
    }

    if (!found) {
        cout << "No farmer found in this district.\n";
    }

    system("pause");
    return 0;
}