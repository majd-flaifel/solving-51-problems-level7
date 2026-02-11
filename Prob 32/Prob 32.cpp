
#include <iostream>
#include<cctype>
using namespace std;

enum enVowels{a=97,e,i,o,u };

char ReadChar() {

    char C1;
    cout << "\nPlease enter a charachter?\n";
    cin >> C1;
    return C1;
}

bool IsVowel(char C1) {

    C1 = tolower(C1);
   
    if (C1 == enVowels::a) {
        return true;
    }
    else if (C1 == enVowels::e) {
        return true;
    }
    else if (C1 == enVowels::i) {
        return true;
    }
    else if (C1 == enVowels::o) {
        return true;
    }
    else if (C1 == enVowels::u) {
        return true;
    }
    return false;
}
int main()
{
    char C1 = ReadChar();
    if (IsVowel(C1)) {
        cout << "\nYes letter \'" << C1 << "\' is vowel\n";
    }
    else {
        cout << "\nNo letter \'" << C1 << "\' is Not vowel\n";
    }
}

