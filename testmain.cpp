#include "wordbank.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

int main()
{
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // run this test from the project folder
    WordBank bank("wordbank files/christmas.txt");

    if (!bank.load()) {
        std::cerr << "Could not load wordbank files/christmas.txt.\n";
        return 1;
    }

    std::cout << "Words loaded: " << bank.size() << '\n';
    std::cout << "Random word: " << bank.getRandomWord() << '\n';

    return 0;
}
