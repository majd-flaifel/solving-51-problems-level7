
#include <iostream>
#include <vector>
#include<fstream>
#include<string>
#include<cctype>
using namespace std;

const string ClientsFileName = "Clients.txt";

struct stClientData {
    string AccountNumber;
    string Name;
    string PinCode;
    string Phone;
    double AccountBalance = 0;
    bool  MarkForUpdate = false;
};

stClientData ConvertLineToRecord(vector <string> vWords) {
    stClientData ClientData;

    ClientData.AccountNumber = vWords[0];
    ClientData.PinCode = vWords[1];
    ClientData.Name = vWords[2];
    ClientData.Phone = vWords[3];
    ClientData.AccountBalance = stod(vWords[4]);

    return ClientData;
}
vector <string> SplitString(string S1, string delim) {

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
string ReadClientAccountNumber() {
    string AccountNumber = "";
    cout << "Please enter Account Number? ";
    getline(cin, AccountNumber);

    return AccountNumber;
}
bool FindClientByAccountNumber(vector <stClientData>& vFileData, string AccountNumber, stClientData& ClientData) {


    for (stClientData& stClient : vFileData) {
        if (stClient.AccountNumber == AccountNumber) {
            ClientData = stClient;
            return true;
        }
    }
    return false;
}
void PrintClientInfo(stClientData ClientData) {

    cout << "\nThe following are the client details:\n";

    cout << "\nAccount number: " << ClientData.AccountNumber;
    cout << "\nPin Code: " << ClientData.PinCode;
    cout << "\nName: " << ClientData.Name;
    cout << "\nPhone: " << ClientData.Phone;
    cout << "\nAccount Balance: " << ClientData.AccountBalance;
}



string ConvertRecordToLine(stClientData ClientData, string delim) {

    string S = "";

    S = S + ClientData.AccountNumber + delim + ClientData.PinCode + delim + ClientData.Name
        + delim + ClientData.Phone + delim + to_string(ClientData.AccountBalance);


    return S;
}

stClientData ChangeClientRecord(string AccountNumber) {

    stClientData ClientData;
    ClientData.AccountNumber = AccountNumber;
    cout << "Enter PinCode? ";
    getline(cin >> ws, ClientData.PinCode);
    cout << "Enter Name? ";
    getline(cin, ClientData.Name);
    cout << "Enter Phone? ";
    getline(cin, ClientData.Phone);
    cout << "Enter Account Balance? ";
    cin >> ClientData.AccountBalance;

    return ClientData;
}

void SaveVectorToFile(vector< stClientData>& vFileData, string FileName, stClientData ClientData) {

    string S = "";
    fstream MyFile;
    MyFile.open(FileName, ios::out);
    if (MyFile.is_open()) {
        for (stClientData C : vFileData) {
            if (C.MarkForUpdate == false) {
                S = ConvertRecordToLine(C, "#//#");
                MyFile << S << endl;
            }
            
        }
        MyFile.close();
    }
}
void UpdateRecordInFile(vector<stClientData> &vFileData, string AccountNumber, string FileName) {

    stClientData ClientData;
    char Answer = 'Y';

    if (FindClientByAccountNumber(vFileData, AccountNumber, ClientData)) {

        PrintClientInfo(ClientData);

        cout << "\n\nAre you sure you want to update this client? Y/N? ";
        cin >> Answer;

        if (toupper(Answer) == 'Y') {

            for (stClientData& ClientData : vFileData) {

                if (ClientData.AccountNumber == AccountNumber) {
                    ClientData = ChangeClientRecord(AccountNumber);
                    break;
                }
            }
            
            SaveVectorToFile(vFileData, FileName, ClientData);
            vFileData = LoadDataFromFileToVector(FileName);
            cout << "\n\nClient Updated Successfully\n";
        }
    }
    else {
        cout << "\nClient with account number (" << AccountNumber << ") Not Found\n";
    }

}
int main()
{

    vector< stClientData> vFileData;
    vFileData = LoadDataFromFileToVector(ClientsFileName);
    string AccountNumber = ReadClientAccountNumber();

    UpdateRecordInFile(vFileData, AccountNumber, ClientsFileName);
    
}
