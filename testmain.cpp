#include "wordbank.h"
#include <cstdlib>   // std::srand
#include <ctime>     // std::time
#include <iostream>  // std::cout and std::cerr

int main()
{
    // Seed the random number generator once per run.
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // This path is relative to the folder where you run the program.
    WordBank bank("wordbank files/christmas.txt");

    // Stop if the file couldn't be opened or contained no words.
    if (!bank.load()) {
        std::cerr << "Could not load wordbank files/christmas.txt.\n";
        return 1;
    }

    // Confirm the file loaded and display one randomly selected word.
    std::cout << "Words loaded: " << bank.size() << '\n';
    std::cout << "Random word: " << bank.getRandomWord() << '\n';

    return 0;
}