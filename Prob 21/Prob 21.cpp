
#include <iostream>
using namespace std;
void PrintSeries(int NumberOfRepetition) {

	int Prev1 = 0, Prev2 = 1;
	int FibNumber;
	cout << "1   ";

	for (short i = 1; i < NumberOfRepetition; i++) {
		FibNumber = Prev1 + Prev2;
		cout << FibNumber << "   ";
		Prev1 = Prev2;
		Prev2 = FibNumber;
	}
}
int main()
{
	PrintSeries(10);

 
}

