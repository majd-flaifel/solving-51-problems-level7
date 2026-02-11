
#include <iostream>
#include <vector>
#include<string>
using namespace std;
string JoinString(vector <string> vWords, string delim) {

	string FullString = "";
	for (string& Word : vWords) {
		FullString = FullString+ Word + delim;
	}
	return FullString.substr(0, FullString.length() - delim.length());
}
int main()
{
	vector <string> vWords = { "Mohammed","Fadi","Ali","Maher" };
	cout << "vector after join:\n";
	cout<< JoinString(vWords, " ")<<endl<<endl;

}

