
#include <iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;
string ReadString() {
    string S1;
    cout << "Please enter your string\n";
    getline(cin, S1);
    return S1;
}
bool IsVowel(char C1) {

    C1 = tolower(C1);
    return ((C1 == 'a') || (C1 == 'e') || (C1 == 'i') || (C1 == 'u') || (C1 == 'o'));
}

void PrintVowelsInString(string S1) {


    for (short i = 0; i < S1.length(); i++) {
        if (IsVowel(S1[i])) {
            cout << S1[i] << "  ";
        }
    }
}
int main()
{
    string S1 = ReadString();
    cout << "\nVowels in a string are: ";

     PrintVowelsInString(S1);
}

