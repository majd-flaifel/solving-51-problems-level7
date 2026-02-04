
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
short CountCapitalLetters(string S1) {

    short CountUpperletters=0;
    for (short i = 0; i < S1.length(); i++) {
        if (isupper(S1[i])) {
            CountUpperletters++;
        }
    }
    return CountUpperletters;
}
short CountSmallLetters(string S1) {

    short CountLowerLetters = 0;
    for (short i = 0; i < S1.length(); i++) {
        if (islower(S1[i])) {
            CountLowerLetters++;
        }
    }
    return CountLowerLetters;
}
int main()
{
    string S1 = ReadString();
    short Length = S1.length();
    cout << "\nString length = " << Length << endl;
    cout << "Capital Letters Counts = " << CountCapitalLetters(S1)<<endl;
    cout << "Small Letters Counts = " << CountSmallLetters(S1)<<endl;
}

