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
    int n = 4;
    Farmer farmers[4] = {
        {1, "Ahmed", "Multan", 12.5},
        {2, "Sana", "Vehari", 4.0},
        {3, "Bilal", "Multan", 25.0},
        {4, "Ayesha", "Lodhran", 8.5}
    };

    double totalAcres = 0;
    for (int i = 0; i < n; i++) {
        totalAcres += farmers[i].acres;
    }

    double averageAcres = totalAcres / n;

    cout << "Total land holding: " << totalAcres << " acres\n";
    cout << "Average land holding: " << averageAcres << " acres\n";

    system("pause");
    return 0;
}