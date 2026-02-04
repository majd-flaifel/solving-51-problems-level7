
#include <iostream>
using namespace std;
void PrintSeriesUsingRecursion(int Number, int Prev1,int Prev2) {

	if (Number>0) {

		int FibNumber = Prev1 + Prev2;
		cout << FibNumber << "   ";
		Prev1 = Prev2;
		Prev2 = FibNumber;
		PrintSeriesUsingRecursion(Number-1, Prev1, Prev2);

	}


}
int main()
{
	PrintSeriesUsingRecursion(10, 1, 0);
}
