
#include <iostream>
#include <string>
#include<vector>
using namespace std;
struct stClientData {
    string AccountNumber;
    string Name;
    string PinCode;
    string Phone;
    double AccountBalance = 0;
};

vector<string> SplitString(string S1, string delim) {

    short delimPos = 0;
    string word;

    vector<string>vWords;

    while ((delimPos = S1.find(delim)) != std::string::npos) {
        word = S1.substr(0, delimPos);
        if (word != "") {
            vWords.push_back(word);
        }
        S1 = S1.erase(0, delimPos + delim.length());
    }
    if (S1 != "") {
        vWords.push_back(S1);
    }
    return vWords;
}
stClientData ConvertLineToRecord(string S1, string delim) {

    stClientData ClientData;
    vector<string>vWords = SplitString(S1, delim);

    ClientData.AccountNumber = vWords[0];
    ClientData.PinCode = vWords[1];
    ClientData.Name = vWords[2];
    ClientData.Phone = vWords[3];
    ClientData.AccountBalance = stod(vWords[4]);

    return ClientData;
}
void PrintStructClientData(stClientData ClientData) {

    cout << "Account number: " << ClientData.AccountNumber << "\nPin code: " << ClientData.PinCode;
    cout << "\nName: " << ClientData.Name << "\nPhone: " << ClientData.Phone << "\nAccount Balance" << ClientData.AccountBalance << endl<<endl;
}
int main()
{
	string S1 = "A150#//#1234#//#Majd#//#0790648556#//#5270";
	cout << "Line record is:\n" << S1;

    stClientData ClientData = ConvertLineToRecord(S1,"#//#");
    cout << "\n\nThe following is the extracted client record:\n";
    PrintStructClientData(ClientData);
}

