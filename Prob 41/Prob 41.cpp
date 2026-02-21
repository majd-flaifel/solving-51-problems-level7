
#include <iostream>
#include <string>
using namespace std;
string ReverseString(string S1) {
	string Reverse = "";

	for (short i = S1.length() - 1; i >= 0; i--) {
		if (S1[i] != ' ' && (i == 0 || S1[i - 1] == ' ')) {
			Reverse = Reverse + S1.substr(i, S1.length() - 1)+" ";
			S1.erase(i, S1.length()-1);
		}
	}
	return Reverse;
}
int main()
{
	string S1 = "   Muhammad      Abu   Hollywood   ";
	cout << "String " << S1<<endl<<endl;
	cout << ReverseString(S1) << endl;
}

