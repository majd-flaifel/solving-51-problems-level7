
#include <iostream>
#include<cctype>
using namespace std;
char ReadChar() {

	char C1;
	cout << "Please enter a Charachter?\n";
	cin >> C1;
	return C1;
}
char InvertCharCase(char C1) {

	return (isupper(C1) ? tolower(C1) : toupper(C1));
}


int main()
{
	char C1 = ReadChar();
	cout << "Char after inverting case:\n";
	cout << InvertCharCase(C1) << endl;
}
