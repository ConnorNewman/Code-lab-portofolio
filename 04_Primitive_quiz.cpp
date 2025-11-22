#include <iostream>      
#include <string>         // Needed to use the string data type
#include <cctype>         // Needed for the tolower() function
using namespace std;      

int main() {              
    
    string answer;                    // Variable to store what the user types
    int score = 0;                    // Counter for correct answers, starts at 0

    // Array of 11 countries – index 0 to 10
    string countries[11] = {
        "France", "Netherlands", "Greece", "Germany", "Belgium",
        "Portugal", "United Kingdom", "Spain", "Czech Republic",
        "Italy", "Austria"
    };

    // Array of the 11 correct capitals, all lowercase for simplicity
    string capitals[11] = {
        "paris", "amsterdam", "athens", "berlin", "brussels",
        "lisbon", "london", "madrid", "prague",
        "rome", "vienna"
    };

    // Print the quiz title
    cout << "=== European Capitals Quiz (11 questions) ===\n\n";

    // Loop from 0 to 10 → asks exactly 11 questions (i = 0,1,2,...,10)
    for (int i = 0; i < 11; i++) {
        
        // Ask: "What is the capital of <country>?" – countries[i] gets the country at position i
        cout << "What is the capital of " << countries[i] << "? ";
        
        // Read the entire line the user types (allows spaces if needed)
        getline(cin, answer);

        // Convert every letter in the user's answer to lowercase (makes checking case-insensitive)
        for (char& c : answer) {
            c = tolower(c);               // Changes each character in the original string
        }

        // Uses same index i in both arrays and automatically matches each country to its capital
        if (answer == capitals[i]) {
            cout << "Correct!\n\n";       // User typed the right capital (any case)
            score++;                      // Increase score by 1
        } else {
            // Tell user the correct answer (with first letter capitalized)
            cout << "Incorrect. The capital is "
                 << (char)toupper(capitals[i][0]) << capitals[i].substr(1)
                 << ".\n\n";
        }
    }

    // After all 11 questions show final score
    cout << "Quiz complete! You scored " << score << "/11\n\n";

    // Apropriate messages depending on the score
    if (score == 11)      cout << "PERFECT! You know your Geography!\n";
    else if (score >= 9)  cout << "Almost nailed it!\n";
    else if (score >= 7)  cout << "You're an amateur.\n";
    else if (score >= 5)  cout << "You really should study more.\n";
    else                  cout << "Did you even try? Time to go back to school!\n";

    return 0;             
}                         