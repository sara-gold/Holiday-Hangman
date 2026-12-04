#include "wordbank.h"
using namespace std;
#include <fstream>

WordBank::WordBank(const string& filename) : fileName(filename) {
}

bool WordBank::load() {
    // start fresh each time the file is loaded
    words.clear();
    ifstream input(fileName);

    if (!input.is_open()) {
        return false;
    }

    string word;

    // store each word in lowercase so it matches the guesses
    while (input >> word) {
        for (char& c : word) {
            c = tolower(c);
        }
        words.push_back(word);
    }

    if (input.bad()) {
        words.clear();
        return false;
    }

    return !words.empty();
}

string WordBank::getRandomWord() const {
    if (words.empty()) {
        return "";
    }

    int index = rand() % words.size();

    return words[index];
}

int WordBank::size() const {
    return words.size();
}
