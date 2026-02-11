
#include <iostream>
#include<string>
#include<cctype>
using namespace std;

enum enWhatToCount{SmallOrCapital,Both};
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
char InvertLetter(char C1) {

    return (isupper(C1) ? tolower(C1) : toupper(C1));
}

short CountLetters(string S1, char C1, enWhatToCount WhatToCount) {

    short Counter = 0;
    for (short i = 0; i < S1.length(); i++) {

        if (WhatToCount == enWhatToCount::SmallOrCapital && S1[i] == C1) {
            Counter++;
        }
        else if (WhatToCount == enWhatToCount::Both && toupper(S1[i]) == toupper(C1)) {
            Counter++;
        }
    }
    return Counter;
}

int main()
{
    string S1 = ReadString();
    char C1 = ReadChar();

    cout << "Meth 1:\n";
    cout << "\nLetter \'" << C1 << "\' Count = " << CountLetters(S1, C1,SmallOrCapital) << endl;
    cout << "Letter \'" << C1 << "\' or \'" << InvertLetter(C1) << "\' Count = " << CountLetters(S1, C1,Both) << endl;

}

