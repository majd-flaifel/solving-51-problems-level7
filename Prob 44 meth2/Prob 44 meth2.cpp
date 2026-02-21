
#include <iostream>
#include<string>
#include<cctype>
using namespace std;
bool IsTherePunctuation(char C1) {

    return ispunct(C1);
}
string RemovePunctuations(string S1) {

    string S2 = "";
    for (short i = 0; i < S1.length();i++) {
        if (!(IsTherePunctuation(S1[i]))) {
            S2 += S1[i];
        }
        
    }
    return S2;
}
int main()
{
    string S1 = "welcome to Jordan ,,,,,, Jordan is a nice country; it's amazing.";
    cout << "this is 2nd meth\n\n";
    cout << "Original String:\n";
    cout << S1;

    cout << "\n\nPunctuations Removed:\n";
    cout << RemovePunctuations(S1) << endl << endl;
   
}


