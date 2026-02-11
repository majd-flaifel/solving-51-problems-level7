
#include <iostream>
#include<string>
#include<cctype>
using namespace std;
string ReadString() {
    string S1;
    cout << "Please enter your string\n";
    getline(cin, S1);
    return S1;
}
bool IsVowel(char C1) {
    C1 = tolower(C1);
    return ((C1 == 'a') || (C1 == 'e') || (C1 == 'i') || (C1 == 'o') || (C1 == 'u'));
}
short CountVowels(string S1) {
    
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++) {
        if (IsVowel(S1[i])) {
            Counter++;
        }
    }
    return Counter;
}
int main()
{
    string S1 = ReadString();
    cout << "\nNumber of vowels is: " << CountVowels(S1) << endl;

}

