#include "Validator.h"

bool Validator::isPlayerGuessValid(string word, int expectedLength)
{
	return isWordValidLength(word, expectedLength) && isIsogram(word);
}

bool Validator::isIsogram(string word)
{
	// Track letters without regard to case and reject any repeated or nonletter character.

	unordered_set<char> uniqueWordChars; 

	for (size_t index = 0; index < word.length(); index++)
	{
		// case insensitive comparison is needed
		char letter = tolower(word.at(index));
		if (letter < 'a' || letter > 'z') return false;

		// did we find the letter?
		if (uniqueWordChars.find(letter) != uniqueWordChars.end())
		{
			return false;
		}

		uniqueWordChars.insert(letter);
	}

	return true;
}

bool Validator::isWordValidLength(string word, int expectedLength)
{
	return word.length() == static_cast<size_t>(expectedLength);
}
