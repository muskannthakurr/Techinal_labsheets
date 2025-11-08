#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <ctime>
using namespace std;

string words[] = {"PROGRAMMING", "COMPUTER", "ALGORITHM", "FUNCTION", "VARIABLE", "LOOP", "ARRAY", "STRING"};
int wordCount = 8;

string selectRandomWord() {
    srand(time(0));
    return words[rand() % wordCount];
}

void displayHangman(int wrongGuesses) {
    cout << "\nWrong guesses: " << wrongGuesses << "/6" << endl;
    if (wrongGuesses >= 1) cout << "  O" << endl;
    if (wrongGuesses >= 2) cout << " /";
    if (wrongGuesses >= 3) cout << "|";
    if (wrongGuesses >= 4) cout << "\\" << endl;
    if (wrongGuesses >= 5) cout << " /";
    if (wrongGuesses >= 6) cout << " \\" << endl;
    cout << endl;
}

int main() {
    string word = selectRandomWord();
    string guessedWord(word.length(), '_');
    vector<char> guessedLetters;
    int wrongGuesses = 0;
    const int maxWrongGuesses = 6;
    char guess;
    
    cout << "=== Hangman Game ===" << endl;
    cout << "Guess the word! You have " << maxWrongGuesses << " wrong guesses allowed." << endl;
    
    while (wrongGuesses < maxWrongGuesses && guessedWord != word) {
        cout << "\nWord: ";
        for (char c : guessedWord) {
            cout << c << " ";
        }
        cout << endl;
        
        cout << "Guessed letters: ";
        for (char c : guessedLetters) {
            cout << c << " ";
        }
        cout << endl;
        
        displayHangman(wrongGuesses);
        
        cout << "Enter a letter: ";
        cin >> guess;
        guess = toupper(guess);
        
        if (find(guessedLetters.begin(), guessedLetters.end(), guess) != guessedLetters.end()) {
            cout << "You already guessed that letter!" << endl;
            continue;
        }
        
        guessedLetters.push_back(guess);
        
        bool found = false;
        for (int i = 0; i < word.length(); i++) {
            if (word[i] == guess) {
                guessedWord[i] = guess;
                found = true;
            }
        }
        
        if (!found) {
            wrongGuesses++;
            cout << "Wrong guess!" << endl;
        } else {
            cout << "Correct guess!" << endl;
        }
    }
    
    cout << "\n";
    displayHangman(wrongGuesses);
    cout << "Word: ";
    for (char c : guessedWord) {
        cout << c << " ";
    }
    cout << endl;
    
    if (guessedWord == word) {
        cout << "\nCongratulations! You guessed the word: " << word << endl;
    } else {
        cout << "\nGame Over! The word was: " << word << endl;
    }
    
    return 0;
}

