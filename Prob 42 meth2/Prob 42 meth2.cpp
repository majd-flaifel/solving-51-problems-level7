
#include <iostream>
#include <vector>
#include<string>
using namespace std;
string ReplaceWordInString(string S1, string StringToBeReplaced, string StringReplaceTo) {

    short Pos;
    while ((Pos = S1.find(StringToBeReplaced)) != std::string::npos) {
        S1 = S1.replace(Pos, StringToBeReplaced.length(), StringReplaceTo);
    }
    return S1;
}
int main()
{
    string S1 = "welcome to Jordan  , Jordan is a nice country";
    cout << "Original String:\n";
    cout << S1;

    cout << "\n\nString After Replace:\n";
    cout << ReplaceWordInString(S1, "Jordan", "USA") << endl << endl;
}

