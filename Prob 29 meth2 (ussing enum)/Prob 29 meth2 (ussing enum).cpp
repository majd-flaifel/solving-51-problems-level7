
#include <iostream>
#include<string>
#include<cctype>
using namespace std;
enum enWhatToCount{Capital=1,Small,All};

string ReadString() {
    string S1;
    cout << "Please enter your string?\n";
    getline(cin, S1);
    return S1;
}
short CapOrSmall(string S1, enWhatToCount WhatToCount=enWhatToCount::All) {

    short Countletters = 0;
    if (WhatToCount == enWhatToCount::All) {
        return S1.length();
    }
    for (short i = 0; i < S1.length(); i++) {
        if (isupper(S1[i])&& WhatToCount==enWhatToCount::Capital) {
            Countletters++;
        }
        else if (islower(S1[i]) && WhatToCount==enWhatToCount::Small){
            Countletters++;
        }
    }

    return Countletters;
}
int main()
{
    string S1 = ReadString();
    short Length = CapOrSmall(S1);
    cout << "\nString length = " << Length << endl;

    cout << "Capital Letters Counts = " << CapOrSmall(S1,enWhatToCount::Capital) << endl;
    cout << "Small Letters Counts = " << CapOrSmall(S1, enWhatToCount::Small) << endl;
}

