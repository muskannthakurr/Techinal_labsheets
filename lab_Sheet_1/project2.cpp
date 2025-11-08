#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secretNumber = rand() % 100 + 1;
    int guess;
    int attempts = 0;
    int maxAttempts = 7;
    bool guessed = false;
    
    cout << "=== Number Guessing Game ===" << endl;
    cout << "I'm thinking of a number between 1 and 100." << endl;
    cout << "You have " << maxAttempts << " attempts to guess it." << endl;
    cout << "Good luck!" << endl << endl;
    
    while (attempts < maxAttempts && !guessed) {
        cout << "Attempt " << (attempts + 1) << " of " << maxAttempts << endl;
        cout << "Enter your guess: ";
        cin >> guess;
        
        attempts++;
        
        if (guess == secretNumber) {
            guessed = true;
            cout << "Congratulations! You guessed the number in " << attempts << " attempt(s)!" << endl;
        } else if (guess < secretNumber) {
            cout << "Too low! Try again." << endl;
        } else {
            cout << "Too high! Try again." << endl;
        }
        
        if (!guessed && attempts < maxAttempts) {
            cout << "Attempts remaining: " << (maxAttempts - attempts) << endl << endl;
        }
    }
    
    if (!guessed) {
        cout << "\nSorry! You've run out of attempts." << endl;
        cout << "The secret number was: " << secretNumber << endl;
    }
    
    return 0;
}

