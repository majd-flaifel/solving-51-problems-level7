
#include <iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;
string ReadString() {
    string S1;
    cout << "Please enter your string\n";
    getline(cin, S1);
    return S1;
}

void PrintEachWordInString(string S1) {

    cout << "\nYour string words are:\n";
    short SpacePos = 0;
    string Word;
    string delim = " ";

    while ((SpacePos = S1.find(" ")) != std::string::npos) {

        Word = S1.substr(0, SpacePos);
        if (Word != "") {
            cout << Word << endl;
        }
        S1.erase(0, SpacePos + delim.length());
    }
    if (S1 != "") {
        cout << S1 << endl;
    }
}
int main()
{
    string S1 = ReadString();
    cout << "Meth2:\n";
    PrintEachWordInString(S1);
}


