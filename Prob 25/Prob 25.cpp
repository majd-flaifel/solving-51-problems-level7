
#include <iostream>
#include<string>
using namespace std;
string ReadString() {

    string S1;
    cout << "Please enter your string?\n";
    getline(cin, S1);
    return S1;
}
string LowerCase(string S1) {

    bool WillBeFirstLetter = true;
    for (int i = 0; i < S1.length(); i++) {
        if (S1[i] != ' ' && WillBeFirstLetter) {
            S1[i] = tolower(S1[i]);
        }
        WillBeFirstLetter = (S1[i] == ' ' ? true : false);
    }
    return S1;
}
int main()

{
    string S1 = ReadString();
    S1 = LowerCase(S1);
    cout << "\nString after conversion:\n";
    cout << S1 << endl;


}

