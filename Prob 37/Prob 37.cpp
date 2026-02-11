
#include <iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;
string ReadString() {
    string S1;
    cout << "Please enter your string\n";
    getline(cin, S1);
    return S1;
}
vector <string> SplitString( string delim,string S1) {

    vector <string> vSplit;

    string Word;
    short SpacePos = 0;
    while ((SpacePos = S1.find(delim)) != std::string::npos) {

        Word = S1.substr(0, SpacePos);
        if (Word != "") {
            vSplit.push_back(Word);
        }
        S1.erase(0, SpacePos + delim.length());
    }
    if (S1 != "") {
        vSplit.push_back(S1);
    }
    return  vSplit;
}
short CountEachWordInVector(vector <string> vSplit) {
    short Counter = 0;
    for (string Word : vSplit) {
        Counter++;
    }
    return Counter;
}

int main()
{
    string S1 = ReadString();
    vector <string> vSplit = SplitString(" ", S1);
    cout << "\nTokens = " << vSplit.size()<<endl<<endl;

    for (string Word : vSplit) {
       
        cout << Word << endl;
    }
}




