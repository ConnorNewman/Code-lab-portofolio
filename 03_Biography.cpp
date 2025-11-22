#include <iostream>      
#include <string>      
#include <limits>    // Needed for numeric_limits  
using namespace std;     

int main() {
    string name;         // Variable to store full name, string type
    string hometown;     // Variable to store hometown
    int age;             // Variable to store age, integer type

    cout << "Enter your full name: ";     // Prompt user for name
    getline(cin, name);                   // Read entire line including spaces
    cout << "Enter your hometown: ";      // Prompt for hometown
    getline(cin, hometown);               // Read full hometown name
    cout << "Enter your age: ";           
    while (true) { // Keep asking for age until a valid number is entered
        cout << "Enter your age: ";          // Prompt for age

        if (cin >> age) {               
            break;                      // If the input is a number leave the loop
        }
        else {                         
            cout << "Error: Age must be a number! Try again.\n\n"; // if letters have been entered give an error message and try again
            cin.clear();                
            cin.ignore(1000, '\n');     // Fixes the error and removes up to 1000 characters or until a newline is found
        }
    }
    cout << name << endl << hometown << endl << age << endl;  // One single cout as required by the rules
    
    return 0;
}
