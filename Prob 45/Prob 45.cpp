
#include <iostream>
#include<string>
using namespace std;
struct stClientData {
    string AccountNumber;
    string Name;
    string PinCode;
    string Phone;
    double AccountBalance;
};

stClientData ReadClientData() {

    stClientData ClientData;
    cout << "Please enter client data:\n\n";

    cout << "Enter account number? ";
    getline(cin, ClientData.AccountNumber);
    cout << "Enter PinCode? ";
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
int main()
{
    stClientData ClientData = ReadClientData();
    cout << "\n\nClient Record for saving is:\n";
    cout << ConvertRecordToLine(ClientData, "#//#")<<endl<<endl;
}

