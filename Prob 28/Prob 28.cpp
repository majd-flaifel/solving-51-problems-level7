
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
char InvertCharCase(char C1) {

    return (isupper(C1) ? tolower(C1) : toupper(C1));
}
string InvertStringCase(string S1) {

    for (short i = 0; i < S1.length(); i++) {

        S1[i] = InvertCharCase(S1[i]);
      
    }
    return S1;
}
int main()
{
    string S1 = ReadString();
    S1 = InvertStringCase(S1);
    cout << "\nstring after inverting all letters case:\n";
    cout << S1 << endl;

}

