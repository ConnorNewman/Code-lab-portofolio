#include <iostream>
#include <string>        // Needed because function returns a string
using namespace std;

// This function checks if a number is even or odd
string checkEven(int num) {              // Takes an integer, returns a string
    if (num % 2 == 0) {                  // % checks for if there's a remainder when divided by 2
        return "The provided number is even";   // Return message if divisible by 2
    } else {
        return "The provided number is odd";    // Return message if not divisible by 2
    }
}

int main() {
    int number;                          // Variable to store user's number

    cout << "Enter a number: ";          // Ask user to input a number
    cin >> number;                       // Read the input number

    // Call function and immediately print what it returns
    cout << checkEven(number) << endl;

    return 0;
}