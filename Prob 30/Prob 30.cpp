
#include <iostream>
#include<string>
#include<cctype>
using namespace std;

string ReadString() {
    string S1;
    cout << "Please enter your string?\n";
    getline(cin, S1);
    return S1;
}
char ReadChar() {

    char C1;
    cout << "\nPlease enter a charachter?\n";
    cin >> C1;
    return C1;
}
short CountChar(char C1,string S1) {

    short Counter = 0;
    for (short i = 0; i < S1.length(); i++) {
        if (S1[i] == C1) {
            Counter++;
        }
    }
    return Counter;
}
int main()
{
    string S1 = ReadString();
    char C1 = ReadChar();
    cout << "\nLetter \'" << C1 << "\' Count = " << CountChar(C1, S1) << endl;
}

