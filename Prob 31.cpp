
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
short CountChar(string S1, char C1, enWhatToCount WhatToCount) {

    if(WhatToCount==enW)

}
int main()
{
    string S1 = ReadString();
    char C1 = ReadChar();
    cout << "\nLetter \'" << C1 << "\' Count = " << CountChar(S1, C1, enWhatToCount::Small) << endl;
    cout << "Letter \'" << C1 << "\' or \'" << (char)toupper(C1) << "\' Count = " << CountChar(S1, C1)<<endl;
}

