#include <fstream>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <cctype>
#include <cstdlib>

using namespace std;

struct key
{
	char letter;
	char symbol;
	int octave;
	double frequency;
	double wavelength;
};


void showKey(struct key myKey)
{
	cout << setw(1)<<myKey.octave << " ";
	cout << setw(1) << myKey.letter << " ";
	cout << setw(1) << myKey.symbol << " ";
	cout << setw(7) <<fixed<< setprecision(4) <<myKey.frequency << "*";
	cout << setw(7) << fixed << setprecision(4) << myKey.wavelength << "=";
	cout << myKey.frequency * myKey.wavelength;
	cout << endl;
}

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

void loadKey(vector <key> *  keys)
{
	ifstream keyFile("keys.txt");
	string token;

	struct key * newKey = nullptr;

	char keyLetter = '\0';
	char keySymbol='\0';
	int octave=0;
	double freq = 0.0;
	double wavelength=0.0;

	while (!keyFile.eof())
	{
		getline(keyFile, token, ',');
		octave= stoi(token);
		getline(keyFile, token, ',');
		keyLetter= token [0];
		getline(keyFile, token, ',');
		keySymbol=token[0];
		getline(keyFile, token, ',');
		freq=stod(token);
		getline(keyFile, token, '\n');//<--Fixed Here. Try again.
		wavelength= stod(token);

		newKey = makeKey(octave, keyLetter, keySymbol, freq, wavelength);

		keys->push_back(*newKey);

	}
	keyFile.close();
}



int main()
{
	vector<key> keys;
	loadKey(&keys);
	cout << keys.size()<<endl;
	for (key x : keys)
	{
		showKey(x);
	}
	return 255;
}
