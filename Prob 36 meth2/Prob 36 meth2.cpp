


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
short CountEachWordInString(string S1) {

    short Counter = 0;
    
    short SpacePos = 0;
    string Word;
    string delim = " ";

    while ((SpacePos = S1.find(" ")) != std::string::npos) {

        Word = S1.substr(0, SpacePos);
        if (Word != "") {
            Counter++;
        }
        S1.erase(0, SpacePos + delim.length());
    }
    if (S1 != "") {
        Counter++;
    }
    return Counter;
}
int main()
{
    string S1 = ReadString();
    cout << "Meth2 Prob36:\n";
    cout << "The number of words in your string is: " << CountEachWordInString(S1) << endl << endl;
}


