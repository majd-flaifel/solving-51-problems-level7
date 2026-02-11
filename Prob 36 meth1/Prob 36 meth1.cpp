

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
    for (short i = 0; i < S1.length(); i++) {
        if (S1[i] != ' '&&(i==0||S1[i-1]==' ')) {
            Counter++;
        }
      
        
    }
    
    return Counter;
}
int main()
{
    string S1 = ReadString();
    cout << "Meth1:\n";
    cout << "The number of words in your string is: " << CountEachWordInString(S1) << endl << endl;
}

