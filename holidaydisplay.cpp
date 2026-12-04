#include "holidaydisplay.h"
using namespace std;

HolidayDisplay::HolidayDisplay(const std::string& name, int maxWrongGuesses, const std::string& wordFile)
    : name(name), maxWrongGuesses(maxWrongGuesses), wordFile(wordFile) {}

HolidayDisplay::~HolidayDisplay() = default;

string HolidayDisplay::getName() const {
    return name;
}

int HolidayDisplay::getMaxWrongGuesses() const
{
    return maxWrongGuesses;
}

std::string HolidayDisplay::getWordFile() const
{
    return wordFile;
}