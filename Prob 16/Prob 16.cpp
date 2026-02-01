
#include <iostream>
#include<iomanip>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout <<setw(3)<< arr[i][j] ;
		}
		cout << endl;
	}
}
short CountNumberInMaatrix(int arr[3][3],int NumberInAMatrix, short Rows, short Colms) {

		short Counter = 0;
		for (int i = 0; i < Rows; i++) {
			for (int j = 0; j < Colms; j++) {
				if (arr[i][j] == NumberInAMatrix) {
					Counter++;
				}
			}
		}
		return Counter;
}
bool IsSparceMatrix(int arr[3][3], int NumberInAMatrix, short Rows, short Colms) {

	short Counter = CountNumberInMaatrix(arr, 0, 3, 3);
	short ElementsOfMatrix = Rows * Colms  ;
	return (Counter > ElementsOfMatrix - Counter);
}
int main()
{
	int arr[3][3] = { {10,0,12},{20,15,1},{0,0,9} };
	int arr2[3][3] = { {0,0,12},{0,0,1},{0,0,9} };

	cout << "Matrix 1:\n\n";
	PrintMatrix(arr, 3, 3);

	if (IsSparceMatrix(arr, 0, 3, 3)) {
		cout << "Yes: it is sparce\n";
	}
	else
		cout << "No: it is Not sparce\n";

}

