
// Danya Almintakh
// CS 1337- 503 Becker
// Homework 4 Program 4a.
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
#include <time.h> /* time */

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

void createUser(struct User *user);
void createCreature(vector<Creature> *creatures);
void createTerrain(vector<Grid> *terrains);
void saveFile(User user, vector<Creature> creatures, vector<Grid> terrains);

void myName()
{
    cout << "Danya Almintakh";
    cout << "\nCS 1337-503";
    cout << "\nProgram 4a";
    cout << "\n10/28/2022";
    cout << "\n=======================\n";
}
void menu()
{
    vector<Grid> terrains;
    vector<Creature> creatures;
    User user;
    string filename = " ";

    int choice = 0;
    while (choice != 5)
    {
        cout << ("1. Create User\n");
        cout << ("2. Create Creature\n");
        cout << ("3. Create Row of terrain\n");
        cout << ("4. Save File\n");
        cout << ("5. Quit\n");
        cout << ("========================\n");
        cout << "::>";
        cin >> choice;
        switch (choice)
        {
            case 1:
            {
                createUser(&user);
                break;
            }
            case 2:
            {
                createCreature(&creatures);
                break;
            }
            case 3:
            {
                createTerrain(&terrains);
                break;
            }
            case 4:
            {
                saveFile(user, creatures, terrains);
                break;
            }
            case 5:
            {
                break;
            }
            default:
            {
                break;
            }

        }
    }
}

void createUser(struct User *user)
{
    cin.ignore();

    string name;
    cout << "What is your name?\n";
    getline(cin, name);

    string quest;
    cout << "What is your quest?\n";
    getline(cin, quest);

    string nonsense;
    int randNum = rand() % 3;
    switch (randNum)
    {
    case 0:
        cout << "What is your favorite color?\n";
        break;
    case 1:
        cout << "What is the capital of Assyria?\n";
        break;
    case 2:
        cout << "What is the airspeed velocity of unladen swallow?\n";
        break;
    }
    getline(cin, nonsense);

    char symbol;
    cout << "What is your symbol?\n";
    cin >> symbol;

    int row;
    cout << "What row are you in?\n";
    cin >> row;

    int column;
    cout << "What column are you in?\n";
    cin >> column;

    // assign to User struct
    user->name = name;
    user->quest = quest;
    user->nonsense = nonsense;
    user->mapSymbol = symbol;
    user->rowLocation = row;
    user->columnLocation = column;
}

void createCreature(vector<Creature> *creatures)
{
    cin.ignore();

    string name;
    cout << "What is its name? ";
    getline(cin, name);

    char symbol;
    cout << "What is its symbol? ";
    cin >> symbol;

    int row;
    cout << "What row is it in? ";
    cin >> row;

    int column;
    cout << "What column is it in? ";
    cin >> column;

    Creature *creature = new Creature();
    creature->name = name;
    creature->mapSymbol = symbol;
    creature->rowLocation = row;
    creature->columnLocation = column;

    creatures->push_back(*creature);
}

void createTerrain(vector<Grid> *terrains)
{
    //    string data;
    int row;
    cout << "What row will this be?\n";
    cin >> row;

    string characters;
    cout << "Please type 10 characters\n";
    cin >> characters;



    if (characters.size() == 10)
    {
        for (int i = 0; i < 10; i++)
        {
            char c = characters[i];
            Grid *terrain = new Grid();
            terrain->rowLocation = row;
            terrain->columnLocation = i;
            terrain->mapSymbol = c;
            terrains->push_back(*terrain);

        }
        cout << "Thank you, Processing" << endl;
    }
    else
    {
        cout << "There are not 10 characters." << endl;
    }
}

void saveFile(User user, vector<Creature> creatures, vector<Grid> terrains)
{
    string fileName;
    cout << "Enter the filename: ";
    cin >> fileName;

    ofstream fout;
    fout.open(fileName);

    fout << user.name << "," << user.quest << "," << user.nonsense << "," << user.mapSymbol << "," << user.rowLocation << "," << user.columnLocation << endl;

    fout << creatures.size() << endl;
    for (Creature creature : creatures)
    {
        fout << creature.name << "," << creature.mapSymbol << "," << creature.rowLocation << "," << creature.columnLocation << endl;
    }

    fout << terrains.size() << endl;
    for (Grid terrain : terrains)
    {
        fout << terrain.mapSymbol << "," << terrain.rowLocation << "," << terrain.columnLocation << endl;
    }

    fout.close();
}

int main()
{
    srand(time(NULL));
    myName();
    menu();
}
