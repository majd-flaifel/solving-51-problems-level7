

#include <iostream>
#include<cctype>
using namespace std;

char ReadChar() {

    char C1;
    cout << "\nPlease enter a charachter?\n";
    cin >> C1;
    return C1;
}

bool IsVowel(char C1) {

    C1 = tolower(C1);
    switch (C1) {
    case 'a': return true;
    case 'e': return true;
    case 'i': return true;
    case 'o': return true;
    case 'u': return true;
    default: return false;
    }
}
int main()
{
    char C1 = ReadChar();

    cout << "Meth 2:\n";

    if (IsVowel(C1)) {
        cout << "\nYes letter \'" << C1 << "\' is vowel\n";
    }
    else {
        cout << "\nNo letter \'" << C1 << "\' is Not vowel\n";
    }
}

