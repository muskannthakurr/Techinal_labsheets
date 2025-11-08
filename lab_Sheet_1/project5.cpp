#include <iostream>
#include <string>
using namespace std;

struct Question {
    string question;
    string options[4];
    int correctAnswer;
};

int main() {
    Question quiz[5];
    
    quiz[0].question = "What is the capital of France?";
    quiz[0].options[0] = "London";
    quiz[0].options[1] = "Berlin";
    quiz[0].options[2] = "Paris";
    quiz[0].options[3] = "Madrid";
    quiz[0].correctAnswer = 3;
    
    quiz[1].question = "Which programming language is known for its simplicity?";
    quiz[1].options[0] = "C++";
    quiz[1].options[1] = "Python";
    quiz[1].options[2] = "Java";
    quiz[1].options[3] = "Assembly";
    quiz[1].correctAnswer = 2;
    
    quiz[2].question = "What does CPU stand for?";
    quiz[2].options[0] = "Central Processing Unit";
    quiz[2].options[1] = "Computer Personal Unit";
    quiz[2].options[2] = "Central Program Unit";
    quiz[2].options[3] = "Central Processor Utility";
    quiz[2].correctAnswer = 1;
    
    quiz[3].question = "How many bits are in a byte?";
    quiz[3].options[0] = "4";
    quiz[3].options[1] = "8";
    quiz[3].options[2] = "16";
    quiz[3].options[3] = "32";
    quiz[3].correctAnswer = 2;
    
    quiz[4].question = "What is the result of 2 + 2 * 2?";
    quiz[4].options[0] = "6";
    quiz[4].options[1] = "8";
    quiz[4].options[2] = "4";
    quiz[4].options[3] = "10";
    quiz[4].correctAnswer = 1;
    
    int score = 0;
    int answer;
    
    cout << "=== Quiz Game ===" << endl;
    cout << "Answer each question by entering 1, 2, 3, or 4." << endl << endl;
    
    for (int i = 0; i < 5; i++) {
        cout << "Question " << (i + 1) << ": " << quiz[i].question << endl;
        for (int j = 0; j < 4; j++) {
            cout << "  " << (j + 1) << ". " << quiz[i].options[j] << endl;
        }
        
        cout << "\nYour answer: ";
        cin >> answer;
        
        if (answer == quiz[i].correctAnswer) {
            cout << "Correct!" << endl;
            score++;
        } else {
            cout << "Wrong! The correct answer is: " << quiz[i].correctAnswer << ". " 
                 << quiz[i].options[quiz[i].correctAnswer - 1] << endl;
        }
        cout << endl;
    }
    
    cout << "=== Quiz Results ===" << endl;
    cout << "Your score: " << score << " out of 5" << endl;
    cout << "Percentage: " << (score * 100) / 5 << "%" << endl;
    
    if (score == 5) {
        cout << "Perfect score! Excellent!" << endl;
    } else if (score >= 3) {
        cout << "Good job!" << endl;
    } else {
        cout << "Keep practicing!" << endl;
    }
    
    return 0;
}

