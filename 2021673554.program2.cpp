
// Danya Almintakh
// CS 1337- 503 Becker
// Homework 2 Program 2.
// 3.1 Software:
// Machine, Software and Compiler : Microsoft Surface Pro 8, Windows 11 for x64-based Systems, Code::Blocks


#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using std::islower;
using std::toupper;

using namespace std;

void testsoftware(string test)
{

    ofstream file("Findme.txt");
    file << "This is only a Test" << endl;
    file.close();
}

void loadcipher(string *ptr)
{
    std::ifstream file;
    std::string passage;
    file.open("Cipher.txt");
    if (file.is_open())
    {

        while (getline(file, passage))
        {
            *ptr += passage;
        }
        std::cout << *ptr << endl;
    }
    else
    {
        cout << "Error opening the file.";
    }
    file.close();
}

void cleanthetext(string file, string *passage1)
{
    string upper;
    char upchar;
    for (char letter : file)
    {
        if (isalpha(letter))

        {
            upchar = toupper(letter);
            upper = upchar;
            (*passage1) = (*passage1) + upper;
        }
    }
}

char datadisplay(string letter, int sequence)
{
    char next;
    cout << sequence << ":";
    for (int front = 0; front < 8 - sequence; front++)
    {
        cout << ".";
    }
    cout << letter.substr(0, sequence);
    next = letter[sequence - 1];
    cout << "[" << next << "]";
    cout << letter.substr(sequence, 8 - sequence);
    for (int back = 0; back < sequence; back++)
    {
        cout << ".";
    }
    cout << endl;
    return next;
}

void processandisplay(string file, string *cipherData)
{
    string cleanfile;
    cleanthetext(file, &cleanfile);

    int sequence[] = {7, 8, 7, 6, 5, 6, 5, 4, 3, 4, 3, 2, 1, 1, 2, 3, 4, 3, 4, 5, 6, 5,
                      6, 7, 8, 7, 8, 8, 7, 8, 7, 6, 5, 6, 5, 4, 3, 4, 3, 2, 1, 1, 2, 3, 4, 3, 4, 5, 6, 5,
                      6, 7, 8, 7, 8, 8, 7, 8, 7, 6, 5, 6, 5, 4, 4, 3, 3, 2, 1, 1, 2, 3, 4};

    // length of the sequence array
    int l = sizeof(sequence) / sizeof(int);

    for (int i = 0; i < l; i++)
    {
        // get the string of length 8
        string s = cleanfile.substr(i * 8, 8);

        // display the data
        char c = datadisplay(s, sequence[i]);

        // store the found character
        *cipherData += c;
    }
}

void printFinalOutput(string s){
    cout<<s.substr(0,28)<<endl;
    cout<<s.substr(28,24)<<endl;
    cout<<s.substr(52,21)<<endl;

}

int main()
{
    // name, course and section number and program.
    cout << "Danya Almintakh";
    cout << "\nCS 1337-503";
    cout << "\nProgram 2";
    cout << "\n=======================\n";

    // save data in this variable
    string file = "";
    string *ptr = &file;

    // this will store cipher data
    string cipherData = "";
    string *cipherDataPtr = &cipherData;

    testsoftware("This is only a Test");
    loadcipher(ptr);
    processandisplay(file, cipherDataPtr);

    // cout << "cipher string:- " << cipherData << endl;
    cout<<endl<<"Final Output:"<<endl;
    printFinalOutput(cipherData);
}





