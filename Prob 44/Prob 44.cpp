
#include <iostream>
#include<string>
#include<cctype>
using namespace std;
bool IsTherePunctuation(char C1) {

    return ispunct(C1);
}
string RemovePunctuations(string S1) {
    for (short i = 0; i < S1.length();) {
        if (IsTherePunctuation(S1[i])) {
            S1 = S1.erase(i, 1);
        }
        else {
            i++;
        }
    }
    return S1;
}
int main()
{
    string S1 = "welcome to Jordan ,,,,,, Jordan is a nice country; it's amazing.";

    cout << "Original String:\n";
    cout << S1;

    cout << "\n\n Punctuations Removed:\n";
    cout << RemovePunctuations(S1)<<endl<<endl;
}

