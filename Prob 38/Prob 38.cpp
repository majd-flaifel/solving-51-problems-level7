
#include <iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;

string TrimLeft(string S1) {
    for (short i = 0; i < S1.length() - 1; i++) {

        if (S1[i] != ' ') {
            return S1.substr(i, S1.length());
        }
    }
    return "";
}
    
string TrimRight(string S1) {

    for (short i = S1.length() - 1; i >= 0; i--) {

        

}
int main()
{
    string S1 = "    Mohammed Abu-Hadhoud       \n";
     cout<<"Trim Left = "<<      TrimLeft(S1)<<endl;
     cout<<"Trim Right = "<< TrimRight(S1)<<endl;
}

