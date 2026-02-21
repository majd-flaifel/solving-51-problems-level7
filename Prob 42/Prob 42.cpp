
#include <iostream>
#include <vector>
#include<string>
using namespace std;

vector <string> vSplitString(string S1, string delim) {

    string Word;
    short delimPos = 0;

    vector<string> vStringWords;

    while ((delimPos = S1.find(delim)) != std::string::npos) {
        Word = S1.substr(0, delimPos);
        if (Word != "") {
            vStringWords.push_back(Word);
        }
        S1.erase(0, delimPos + delim.length());
    }
    if (S1 != "") {
        vStringWords.push_back(S1);
    }
    return vStringWords;
}
string ReplaceWordInString(string S1, string WordToReplaced) {

    vector<string> vStringWords = vSplitString(S1, " ");
    string S2 = "";
    for (string& word : vStringWords) {
        if (word == WordToReplaced) {
            word = "USA";
        }
        S2 += word + " ";
    }
    return S2.substr(0, S2.length() - 1);
}
int main()
{
    string S1 = "welcome to Jordan  , Jordan is a nice country";
    cout << "Original String:\n";
    cout << S1;
    cout << "\n\nString After Replace:\n";
    cout << ReplaceWordInString(S1, "Jordan") << endl<<endl;
}

