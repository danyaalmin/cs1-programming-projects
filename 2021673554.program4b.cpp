
// Danya Almintakh
// CS 1337- 503 Becker
// Homework 4 Program 4b.
// 3.1 Software:
// Machine: Microsoft Surface Pro 8
// Software: Windows 11 for x64-based Systems
// Compiler : Code::Blocks

#include <fstream>
#include <iostream>
#include <iomanip>
#include <vector>
#include <string>
#include <cctype>
#include <cstdlib>
#include <time.h>

using namespace std;

struct User
{
    string name;
    char mapSymbol;
    string quest;
    string nonsense;
    int rowLocation;
    int columnLocation;
};

struct Creature
{
    string name;
    char mapSymbol;
    int rowLocation;
    int columnLocation;
};

struct Grid
{
    char mapSymbol;
    int rowLocation;
    int columnLocation;
};

vector<string> split(string str, char sep)
{
    vector<string> r;
    string s = "";

    for (char c : str)
    {
        if (c == sep)
        {
            s += '\0';
            r.push_back(s);
            s = "";
        }
        else
        {
            s += c;
        }
    }

    if (s.length())
    {
        s += "\0";
        r.push_back(s);
    }

    return r;
}

void myName()
{
    cout << "Danya Almintakh";
    cout << "\nCS 1337-503";
    cout << "\nProgram 4b";
    cout << "\n10/28/2022";
    cout << "\n=======================\n";
}

void loadFile(struct User *user, vector<Creature> *creatures, vector<Grid> *terrains)
{
    string fileName;
    cout << "Enter the filename: ";
    cin >> fileName;

    ifstream fin;
    fin.open(fileName);

    string line = "";
    getline(fin, line);

    vector<string> tokens = split(line, ',');

    user->name = tokens[0];
    user->quest = tokens[1];
    user->nonsense = tokens[2];
    user->mapSymbol = tokens[3][0];
    user->rowLocation = stoi(tokens[4]);
    user->columnLocation = stoi(tokens[5]);

    getline(fin, line);
    int nCreatures = stoi(line);

    for (int i = 0; i < nCreatures; i++)
    {
        getline(fin, line);
        tokens = split(line, ',');
        Creature *creature = new Creature();
        creature->name = tokens[0];
        creature->mapSymbol = tokens[1][0];
        creature->rowLocation = stoi(tokens[2]);
        creature->columnLocation = stoi(tokens[3]);

        creatures->push_back(*creature);
    }

    getline(fin, line);
    int nTerrains = stoi(line);

    for (int i = 0; i < nTerrains; i++)
    {
        getline(fin, line);
        tokens = split(line, ',');
        Grid *terrain = new Grid();
        terrain->mapSymbol = tokens[0][0];
        terrain->rowLocation = stoi(tokens[1]);
        terrain->columnLocation = stoi(tokens[2]);

        terrains->push_back(*terrain);
    }

}

void displayTerrain(User user, vector<Creature> creatures, vector<Grid> terrains)
{
    char map[10][10];

    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            map[i][j] = '.';

    for (Grid terrain : terrains)
    {
        map[terrain.rowLocation][terrain.columnLocation] = terrain.mapSymbol;
    }

    for (Creature creature : creatures)
    {
        map[creature.rowLocation][creature.columnLocation] = creature.mapSymbol;
    }

    map[user.rowLocation][user.columnLocation] = user.mapSymbol;

    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            cout << map[i][j];
        }
        cout << endl;
    }
    cout << endl;

    for (Creature creature : creatures)
    {
        cout << creature.mapSymbol << ":" << creature.name << endl;
    }
    cout << endl;

    cout << user.mapSymbol << ":" << user.name << endl;
    cout << user.quest << endl;
    cout << user.nonsense << endl;
}


int main()
{
    myName();
    User user;
    vector<Creature> creatures;
    vector<Grid> terrains;
    loadFile(&user, &creatures, &terrains);
    displayTerrain(user, creatures, terrains);
    return 0;
}



