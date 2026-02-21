

#include <iostream>
#include<string>
#include<fstream>
#include<cctype>
#include<iomanip>
#include<vector>
using namespace std;

const string ClientsFileName = "Clients.txt";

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
stClientData ConvertLineToRecord(vector <string> vWords) {
    stClientData ClientData;
    ClientData.AccountNumber = vWords[0];
    ClientData.PinCode = vWords[1];
    ClientData.Name = vWords[2];
    ClientData.Phone = vWords[3];
    ClientData.AccountBalance = stod(vWords[4]);

    return ClientData;
}
vector <stClientData> LoadDataFromFileToVector(string FileName) {

    string S1 = "";
    vector <string> vWords;
    vector <stClientData> vFileData;

    fstream MyFile;
    MyFile.open(FileName, ios::in);
    if (MyFile.is_open()) {
        string Line;
        while (getline(MyFile, Line)) {

            S1 = Line;
            vWords = SplitString(S1, "#//#");
            vFileData.push_back(ConvertLineToRecord(vWords));
        }
        MyFile.close();
    }
    return vFileData;
}
void PrintClientData(stClientData ClientData) {

    cout  << "| " << setw(18) <<left<< ClientData.AccountNumber;
    cout  << "| " << setw(18) << left << ClientData.PinCode;
    cout  << "| " << setw(18) << left << ClientData.Name;
    cout  << "| " << setw(18) << left << ClientData.Phone;
    cout  << "| " << setw(18) << left << ClientData.AccountBalance;
    
}
void PrintAllClientsDataInVector(vector <stClientData> vFileData) {

    cout << setw(25) << "\t\tClient List(" << vFileData.size() << ") Client(s)\n\n";

    cout << "\n\n-------------------------------------------------------------------------------------------\n\n";
    cout << "|"
        << setw(20) << "Account Number |"
        << setw(20) << "Pin Code |"
        << setw(20) << "Client Name |"
        << setw(20) << "Phone |"
        << setw(20) << "Balance";
    cout << "\n\n-------------------------------------------------------------------------------------------\n\n";

    for (stClientData ClientData : vFileData) {

        PrintClientData(ClientData);
        cout << endl;
    }
}

int main()
{
    
    vector <stClientData> vFileData;
    vFileData= LoadDataFromFileToVector(ClientsFileName);
    PrintAllClientsDataInVector(vFileData);
}
