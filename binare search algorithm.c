#include <iostream>
#include <string>
using namespace std;

int main() {

    int n;

    cout << "Enter number of family members: ";
    cin >> n;

    string names[n];
    int ages[n];

    // Input names and ages
    for (int i = 0; i < n; i++) {
        cout << "Enter name: ";
        cin >> names[i];

        cout << "Enter age: ";
        cin >> ages[i];
    }

    // Sort names and ages together (Bubble Sort)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (names[j] > names[j + 1]) {

                // Swap names
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;

                // Swap ages
                int tempAge = ages[j];
                ages[j] = ages[j + 1];
                ages[j + 1] = tempAge;
            }
        }
    }

    string key;
    cout << "\nEnter name to search: ";
    cin >> key;

    // Binary Search
    int low = 0, high = n - 1;
    bool found = false;

    while (low <= high) {

        int mid = (low + high) / 2;

        if (names[mid] == key) {
            cout << key << " was found and is aged "
                 << ages[mid] << " years old." << endl;

            found = true;
            break;
        }

        else if (names[mid] < key) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    if (!found) {
        cout << "Not found" << endl;
    }

    return 0;
}
