#include <iostream>
using namespace std;

int main() {
    int correctPassword = 12345;     // The real password
    int userInput;                   // Store user's guess
    int attemptsLeft = 5;            // Maximum 5 tries allowed

    cout << "=== SAFE ACCESS ===" << endl;

    while (attemptsLeft > 0) {       // Loop continues as long as attempts remain
        cout << "Enter password (" << attemptsLeft << " attempts left): ";
        cin >> userInput;            // Read user's password attempt

        if (userInput == correctPassword) {    // Correct password entered
            cout << "Welcome to the Secure Area" << endl;
            return 0;                // Exit program successfully
        } else {
            attemptsLeft--;      // Reduce remaining attempts
            cout << "Access Denied!" << endl;
        }
    }

    // If we get here, user failed 5 times
    cout << "Maximum attempts reached. Remain where you are! Authorities have been alerted and are on the way." << endl;
    return 0;
}