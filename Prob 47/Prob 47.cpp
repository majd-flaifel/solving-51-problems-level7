
#include <iostream>
#include<string>
#include<fstream>
#include<cctype>
using namespace std;

const string ClientsFileName = "Clients.txt";

struct stClientData {
    string AccountNumber;
    string Name;
    string PinCode;
    string Phone;
    double AccountBalance = 0;
};
stClientData ReadClientData() {

    stClientData ClientData;

    cout << "Enter account number? ";
    getline(cin>>ws, ClientData.AccountNumber);
    cout << "Enter Pin Code? ";
    getline(cin, ClientData.PinCode);
    cout << "Enter Name? ";
    getline(cin, ClientData.Name);
    cout << "Enter Phone? ";
    getline(cin, ClientData.Phone);
    cout << "Enter Account Balance? ";
    cin >> ClientData.AccountBalance;

    return ClientData;
}
string ConvertRecordToLine(stClientData ClientData, string delim) {

    string S = "";

    S = S + ClientData.AccountNumber + delim + ClientData.PinCode + delim + ClientData.Name
        + delim + ClientData.Phone + delim + to_string(ClientData.AccountBalance);

    return S;
}
void AddDataLineToFile(string FileName,string S) {

    fstream MyFile;
    MyFile.open(FileName, ios::out | ios::app);
    if (MyFile.is_open()) {

        MyFile << S << endl;
        MyFile.close();
    }
}
void AddNewClient() {
   
    string S;

    stClientData ClientData = ReadClientData();
    S = ConvertRecordToLine(ClientData, "#//#");
    AddDataLineToFile(ClientsFileName, S);
}
void AddClients() {

    char AddMoreClients = 'Y';
   
    do {
        system("cls");
        cout << "Adding new client:\n\n";
        AddNewClient();
        cout << "\nClient Added successfully , do you want to add more clients?Y/N?";
        cin >> AddMoreClients;
        
    } while (toupper(AddMoreClients) == 'Y');
}
int main()
{

    AddClients();
}
