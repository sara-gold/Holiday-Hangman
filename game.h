#ifndef GAME_H
#define GAME_H

#include <string>

class HolidayDisplay;

// runs one round for the chosen holiday
class Game {
public:
    // main owns the display
    Game(HolidayDisplay* display);

    void play();

private:
    HolidayDisplay* display;
    std::string secretWord;
    std::string guessedLetters;
    int wrongGuesses;

    // returns false for a repeat guess
    bool processGuess(char letter);

    bool alreadyGuessed(char letter) const;

    bool isWon() const;

    bool isLost() const;

    void showWord() const;

    // returns a lowercase letter or '\0' when input ends
    char readGuess() const;

    // keep two copies of a game from sharing one display
    Game(const Game&) = delete;
    Game& operator=(const Game&) = delete;
};

#endif
