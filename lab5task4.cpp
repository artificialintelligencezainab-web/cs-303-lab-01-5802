#include <iostream>
#include <cstdlib>

using namespace std;

int x = 100;

int main() {
    int x = 25;

    cout << "Local x inside main(): " << x << "\n";
    cout << "Global x using ::x: " << ::x << "\n";

    {
        int x = 5;
        cout << "Inner block x: " << x << "\n";
    }

    cout << "Local x again in main(): " << x << "\n";

    system("pause");
    return 0;
}