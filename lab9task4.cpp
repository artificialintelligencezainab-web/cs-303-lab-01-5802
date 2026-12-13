#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int *ptr = new int(50);
    cout << "Value before delete: " << *ptr << "\n";

    delete ptr;
    // Ab ptr ek dangling pointer hai kyunki memory delete ho chuki hai

    // Dangling pointer se bachne ka sahi tareeqa: ptr ko nullptr set kar dein
    ptr = nullptr;

    if (ptr == nullptr) {
        cout << "Pointer is safely set to nullptr (no dangling pointer).\n";
    }

    system("pause");
    return 0;
}