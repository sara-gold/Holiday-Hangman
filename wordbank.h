#ifndef WORDBANK_H
#define WORDBANK_H

#include <string>
#include <vector>

// Loads a list of words from a text file (one word per line)
// and hands out a random one for each game.
//
// Typical use in game.cpp:
//   WordBank bank(display->getWordFile());
//   if (!bank.load()) { /* print an error and stop */ }
//   secretWord = bank.getRandomWord();
class WordBank {
public:
    // Stores the file name; doesn't open the file yet.
    WordBank(const std::string& fileName);

    // Opens the file with ifstream and reads every word into the list.
    // Returns false if the file couldn't be opened or had no words,
    // so the caller can handle a missing file instead of crashing.
    bool load();

    // Returns a random word from the list, lowercased.
    // Returns an empty string if load() hasn't succeeded.
    // Call srand(time(0)) once in main() so the word changes each run.
    std::string getRandomWord() const;

    // Number of words loaded (0 if load() failed).
    int size() const;

private:
    // ----- Data -----
    std::string fileName;            // e.g. "christmas.txt"
    std::vector<std::string> words;  // every word read from the file
};

#endif
