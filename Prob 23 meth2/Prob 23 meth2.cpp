
#include <iostream>
#include<string>
using namespace std;
void ReadString(string& x) {

    cout << "Please enter your string ?\n";
    getline(cin, x);
}
void PrintFirstLetter(string x) {

    bool WillBeFirstLetter = true;
    for (int i = 0; i < x.length(); i++) {

        if (x[i] != ' '  && WillBeFirstLetter) {
            cout << x[i] << endl;
        }
        WillBeFirstLetter = (x[i] == ' ' ? true : false);
    }
}
int main()
{
    string x;
    ReadString(x);

    PrintFirstLetter(x);
    cout << "this is my second method\n";
}

