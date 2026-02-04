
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
string UpperCase(string S1) {

    bool WillBeFirstLetter = true;
    for (int i = 0; i < S1.length(); i++) {
        if (S1[i] != ' ' && WillBeFirstLetter) {
            S1[i] = toupper(S1[i]);
        }
        WillBeFirstLetter = (S1[i] == ' ' ? true : false);
    }
    return S1;
}
int main()
{
   string S2= UpperCase(ReadString());
   cout << "\nString after conversion:\n";
   cout << S2 << endl;
}

