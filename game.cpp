#include "game.h"
#include "holidaydisplay.h"
#include "wordbank.h"

#include <iostream>
#include <sstream>
using namespace std;

Game::Game(HolidayDisplay* display) : display(display), wrongGuesses(0) {
    if (display == nullptr) {
        return;
    }

    // pick a word from the chosen holiday's list
    WordBank bank(display->getWordFile());
    if (bank.load()) {
        secretWord = bank.getRandomWord();
    }
}

void Game::play() {
    if (display == nullptr) {
        cerr << "Cannot start the game without a holiday display." << endl;
        return;
    }

    if (secretWord.empty()) {
        cerr << "Cannot start the game without a secret word." << endl;
        return;
    }

    while (!isWon() && !isLost()) {
        display->draw(wrongGuesses);
        showWord();
        cout << "Letters guessed: " << guessedLetters << endl;
        cout << "Wrong guesses: " << wrongGuesses << "/" << display->getMaxWrongGuesses() << endl;

        const char guess = readGuess();
        if (guess == '\0') {
            cout << "\nInput ended. Round over.\n";
            return;
        }
        if (!processGuess(guess)) {
            cout << "You already guessed '" << guess << "'." << endl;
        }
    }

    // show the picture after the last guess
    display->draw(wrongGuesses);

    if (isWon()) {
        cout << "Congratulations! You guessed the word: " << secretWord << endl;
    } else {
        cout << "L! Skill issue. The word was: " << secretWord << endl;
    }
}

bool Game::processGuess(char letter) {
    if (alreadyGuessed(letter)) {
        return false;
    }

    guessedLetters += letter;

    if (secretWord.find(letter) == string::npos) {
        ++wrongGuesses;
    }

    return true;
}

bool Game::alreadyGuessed(char letter) const {
    return guessedLetters.find(letter) != string::npos;
}

bool Game::isWon() const {
    for (char letter : secretWord) {
        if (!alreadyGuessed(letter)) {
            return false;
        }
    }
    return true;
}

bool Game::isLost() const {
    return wrongGuesses >= display->getMaxWrongGuesses();
}

void Game::showWord() const {
    cout << "Word: ";

    for (char letter : secretWord) {
        if (alreadyGuessed(letter)) {
            cout << letter << ' ';
        } else {
            cout << "_ ";
        }
    }
    cout << endl;
}

char Game::readGuess() const {
    string input;
    while (true) {
        cout << "Enter a letter to guess: ";
        if (!getline(cin, input)) {
            return '\0';
        }

        istringstream iss(input);
        
        if (input.length() == 1 && isalpha(input[0])) {
            return tolower(input[0]);
        }

        cout << "Invalid input. Please enter a single letter." << endl;
    }
}
