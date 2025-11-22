#include <iostream>
using namespace std;

int main() {
    int month;
    while (true) {
        cout << "Do you want to know how many days are in a month?\n"; // Question that explains the program
        cout << "Enter month number (1-12): "; // Prompt user for month number
        cin >> month; // Read user input

        // If input is invalid (not 1-12), show error and ask again
        if (month < 1 || month > 12) {
            cout << "Invalid month! Please enter a number between 1 and 12.\n"; // Error message and request for valid input
            continue;  // Go back to the start of the loop (ask again)
        }

    switch (month) {
        case 1:  cout << "January has 31 days" << endl; break; // Output days in January
        case 2:  cout << "February has 28 or 29 days" << endl; break;
        case 3:  cout << "March has 31 days" << endl; break;
        case 4:  cout << "April has 30 days" << endl; break;
        case 5:  cout << "May has 31 days" << endl; break;
        case 6:  cout << "June has 30 days" << endl; break;
        case 7:  cout << "July has 31 days" << endl; break;
        case 8:  cout << "August has 31 days" << endl; break;
        case 9:  cout << "September has 30 days" << endl; break;
        case 10: cout << "October has 31 days" << endl; break;
        case 11: cout << "November has 30 days" << endl; break;
        case 12: cout << "December has 31 days" << endl; break;
            }
    break;  // Exit the loop after a correct answer
    }
    return 0;
}