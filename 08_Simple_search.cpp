#include <iostream>
#include <string>
using namespace std;

int main() {
    string names[6] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};  // Array of 6 names
    string searchName;                                             // Name to look for
    bool found = false;                                            // Track if name is found

    cout << "Enter name to search for: "; // Prompt user for the name to search
    cin >> searchName;                                             // Read search term

    for (int i = 0; i < 6; i++) {                                  // Loop through all names
        if (names[i] == searchName) {                              // Compare current name
            cout << searchName << " was found at position " << i << endl;
            found = true;                                          // Mark as found
        }
    }

    if (!found) {                                                  // If loop ended without finding
        cout << searchName << " was not found in the list." << endl; // Notify user that name was not found
    }

    return 0;
}