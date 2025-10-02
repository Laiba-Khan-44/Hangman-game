#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
using namespace std;

int main() {
    srand(time(0));

    // List of months
    vector<string> months = {
        "january", "february", "march", "april", "may", "june",
        "july", "august", "september", "october", "november", "december"
    };

    // Pick a random month
    string word = months[rand() % months.size()];

    string guessedWord(word.size(), '_');  // underscores for hidden letters
    string guessedLetters = "";            // store guessed letters
    int attemptsLeft = 6;                  // wrong guesses allowed

    cout << "===== HANGMAN GAME =====" << endl;
    cout << "Guess the month! It has " << word.size() << " letters." << endl;

    while (attemptsLeft > 0 && guessedWord != word) {
        cout << "\nWord: " << guessedWord << endl;
        cout << "Attempts left: " << attemptsLeft << endl;
        cout << "Guessed letters: " << guessedLetters << endl;

        char guess;
        cout << "Enter a letter: ";
        cin >> guess;
        guess = tolower(guess);

        if (guessedLetters.find(guess) != string::npos) {
            cout << "You already guessed '" << guess << "'. Try again!" << endl;
            continue;
        }

        guessedLetters += guess;

        if (word.find(guess) != string::npos) {
            cout << "Good guess!" << endl;
            for (size_t i = 0; i < word.size(); i++) {
                if (word[i] == guess) {
                    guessedWord[i] = guess;
                }
            }
        } else {
            cout << "Wrong guess!" << endl;
            attemptsLeft--;
        }
    }

    if (guessedWord == word) {
        cout << "\nCongratulations! You guessed the month: " << word << endl;
    } else {
        cout << "\nGame Over! The month was: " << word << endl;
    }

    return 0;
}
