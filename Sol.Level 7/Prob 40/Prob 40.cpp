
#include <iostream>
#include <vector>
#include<string>
using namespace std;
string JoinString(vector <string> vWords,string delim) {
	string FullString = "";
	for (string Word : vWords) {
		FullString = FullString + Word + delim;
	}
	return FullString.substr(0, FullString.length() - delim.length());
}
string JoinString(string arr[], short Length, string delim) {
	string FullString = "";
	for (short i = 0; i < Length;i++){
		
		FullString = FullString + arr[i] + delim;
	}
	return FullString.substr(0, FullString.length() - delim.length());
}
int main()
{
	vector <string> vWords = { "Mohammed","Fadi","Ali","Maher" };
	cout << "vector after join:\n";
	cout << JoinString(vWords, " ") ;

	string arr[] = { "Mohammed","Fadi","Ali","Maher" };
	cout << "\n\nArray after join:\n";
	cout << JoinString(arr, 4, " ")<<endl<<endl;
}

