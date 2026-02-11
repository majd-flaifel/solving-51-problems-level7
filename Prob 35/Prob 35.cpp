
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
    for (short i = 0; i < S1.length(); i++) {
        
        if (S1[i] != ' ') {

            cout << S1[i];
        }
        else if (i>0 && S1[i-1]!=' ') {
            cout << endl;
        }
    }
}
int main()
{
    string S1 = ReadString ();
    cout << "Meth1:\n";
    PrintEachWordInString(S1);
    cout << endl << endl;
}

