#include <iostream>
using namespace std;

int main() {
    cout << "Counting from 0 to 50:" << endl; // Counting from 0 to 50
    for (int i = 0; i <= 50; i++) {        // i starts at 0, increases by 1 up to 50
        cout << i << " ";
    }
    cout << endl << endl; // add an extra new line for better readability

    cout << "Counting down from 50 to 0:" << endl; // Counting down from 50 to 0
    for (int i = 50; i >= 0; i--) {        // i starts at 50, decreases by 1 down to 0
        cout << i << " " ;
    }
    cout << endl << endl;

    cout << "From 30 to 50:" << endl; // Counting from 30 to 50
    for (int i = 30; i <= 50; i++) cout << i << " "; // i starts at 30, increases by 1 up to 50
    cout << endl << endl;

    cout << "From 50 down to 10, step -2:" << endl; // Counting down from 50 to 10 in steps of 2
    for (int i = 50; i >= 10; i -= 2) cout << i << " ";  // Subtract 2 each time
    cout << endl << endl;

    cout << "From 100 to 200 in steps of 5:" << endl;
    for (int i = 100; i <= 200; i += 5) cout << i << " "; // Add 5 each time
    cout << endl;

    return 0;
}