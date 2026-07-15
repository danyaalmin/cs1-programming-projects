#include <fstream>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <cctype>
#include <cstdlib>

using namespace std;


struct Key
{
	char letter;
	char symbol;
	int octave;
	double frequency;
	double wavelength;
};


struct Note
{
	char letter;
	char symbol;
	int octave;
	double frequency;
	double wavelength;
};


struct key* makeKey(int octave, char keyLetter, char keySymbol, double freq, double wave)
{
	struct key * result=nullptr;

	result = new  key;
	result->octave = octave;
	result->letter = keyLetter;
	result->symbol = keySymbol;
	result->frequency = freq;
	result->wavelength = wave;

	return result;

}


struct key* makeNote(int octave, char keyLetter1, char keySymbol1, double freq1, double wave1)
{
	struct Note * result1=nullptr;

	result = new  Note;
	result->octave = octave1;
	result->letter = keyLetter1;
	result->symbol = keySymbol1;
	result->frequency = freq1;
	result->wavelength = wave1;

	return result1;

}

