#ifndef GAME_H
#define GAME_H

#include <string>

// Forward declaration: the header only stores a pointer, so it doesn't
// need the full class. game.cpp includes holidaydisplay.h and wordbank.h.
class HolidayDisplay;

// Runs one round of hangman for any holiday.
// Game only calls the HolidayDisplay base-class interface, so it never
// needs to know whether it's drawing a tree, a menorah or a kinara.
class Game {
public:
    // Takes a display that main() created with new.
    // Game does NOT own the display: main() is responsible for deleting it.
    // The constructor uses a WordBank to load display->getWordFile()
    // and pick the secret word.
    Game(HolidayDisplay* display);

    // Main play loop: draw, show the word, read a guess, repeat
    // until the player wins or runs out of wrong guesses.
    void play();

private:
    // ----- Data -----
    HolidayDisplay* display;      // the chosen holiday (not owned)
    std::string secretWord;       // word the player is guessing
    std::string guessedLetters;   // every letter guessed so far
    int wrongGuesses;             // wrong-guess count, passed to draw()

    // ----- Helpers -----
    // Handles one guessed letter: records it and bumps wrongGuesses
    // if it isn't in the word. Returns false if it was already guessed.
    bool processGuess(char letter);

    // True if letter is already in guessedLetters.
    bool alreadyGuessed(char letter) const;

    // True when every letter of secretWord has been guessed.
    bool isWon() const;

    // True when wrongGuesses reaches display->getMaxWrongGuesses().
    bool isLost() const;

    // Prints the word with blanks, e.g. "s _ o w _ _ a _ e".
    void showWord() const;

    // Reads one letter from the player, lowercases it, and rejects
    // anything that isn't a letter.
    char readGuess() const;

    // Game holds a raw pointer it doesn't own, so block copying to
    // avoid two Games sharing (and confusing) the same display.
    Game(const Game&) = delete;
    Game& operator=(const Game&) = delete;
};

#endif
