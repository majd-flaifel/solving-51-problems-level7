
#include <string>
#include <iostream>
#include <vector>
using namespace std;
string ReadString()
{
    string S1;
    cout << "Please Enter Your String?\n";
    getline(cin, S1);
    return S1;
}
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
string ReverseWordsInString(string S1) {

    vector<string> vStringWords = vSplitString(S1, " ");
    string S2 = "";
   
    for (vector <string> ::iterator iter = vStringWords.end();iter!=vStringWords.begin(); ){
        iter--;
        S2 += *iter + " ";
    }
    return S2.substr(0, S2.length() - 1);
}
int main()
{
    string S1 = ReadString();
    cout << "\n\nthis is my code:\n\n";
    cout << "\n\nString after reversing words:\n";
    cout << ReverseWordsInString(S1);
    system("pause>0");
}
