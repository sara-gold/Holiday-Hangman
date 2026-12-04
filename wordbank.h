#ifndef WORDBANK_H
#define WORDBANK_H

#include <string>
#include <vector>

// loads a holiday word list and picks a random word
class WordBank {
public:
    WordBank(const std::string& fileName);

    // returns false if the file can't be read or has no words
    bool load();

    // returns an empty string if no words are loaded
    std::string getRandomWord() const;

    int size() const;

private:
    std::string fileName;
    std::vector<std::string> words;
};

#endif
