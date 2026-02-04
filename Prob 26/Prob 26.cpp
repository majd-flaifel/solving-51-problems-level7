
#include <iostream>
#include<string>
using namespace std;
string ReadString() {

    string S1;
    cout << "Please enter your string?\n";
    getline(cin, S1);
    return S1;
}
string ToUpper(string S1) {

    for (int i = 0; i < S1.length(); i++) {
        S1[i] = toupper(S1[i]);
    }
    return S1;
}
string ToLower(string S1) {

    for (int i = 0; i < S1.length(); i++) {
        S1[i] = tolower(S1[i]);
    }
    return S1;
}
int main()
{
	string S1 = ReadString();

    S1 = ToUpper(S1);
    cout << "\nstring after upper:\n";
    cout << S1 << endl;

    S1 = ToLower(S1);
    cout << "\nstring after lower:\n";
    cout << S1 << endl;

}
