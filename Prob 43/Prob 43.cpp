
#include <iostream>
#include <vector>
#include<string>
#include<cctype>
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
string ToLower(string word) {
    for (short i = 0; i < word.length() - 1; i++) {
        word[i] = tolower(word[i]);
    }
    return word;
}
string JoinString(vector<string> vStringWords, string delim) {
    string S2 = "";
    for (string word : vStringWords) {
        S2 += word + delim;
    }
    return S2.substr(0, S2.length() - delim.length()-1);
}
string ReplaceWordInString(string S1, string StringToBeReplaced, string StringReplaceTo, bool MatchCase) {

    vector<string> vStringWords = vSplitString(S1, " ");

    for (string& word : vStringWords) {
        if (MatchCase) {
            if (word == StringToBeReplaced) {
                word = StringReplaceTo;
            }
        }
        
        else {
            if (ToLower(word) == ToLower(StringToBeReplaced)) {
                word = StringReplaceTo;
            }
        }
    }
    return JoinString(vStringWords, " ");
}
int main()
{
    string S1="welcome to Jordan  , Jordan is a nice country";

    cout << "Original String:\n";
    cout << S1;


    cout << "\n\nReplace With Match Case:\n";
    cout << ReplaceWordInString(S1, "jordan", "USA", true)<<endl;
    cout << "\nReplace With do not Match Case:\n";
    cout << ReplaceWordInString(S1, "jordan", "USA", false) << endl;
}

