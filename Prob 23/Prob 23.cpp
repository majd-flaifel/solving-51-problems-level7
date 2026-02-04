
#include <iostream>
#include<string>
using namespace std;
void ReadString(string &x) {

    cout << "Please enter your string ?\n";
   getline(cin, x);
}
void PrintFirstLetter(string& x) {

    for (int i = 0; i < x.length(); i++) {
        
        if (x[i] != ' ' && ( i == 0||x[i - 1] == ' '))
     {
                cout << x[i] << endl;
        }
    }
}
int main()
{
    string x;
    ReadString(x);
    PrintFirstLetter(x);
}

