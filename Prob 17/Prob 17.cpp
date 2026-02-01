
#include <iostream>
#include <iomanip>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << endl;
	}
}
bool IsNumberInMatrix(int arr[3][3],int Number, short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			if (arr[i][j] == Number) {
				return true;
			}
		}
	}
	return false;
}
int main()
{
	int arr[3][3] = { {77,5,12},{22,20,1},{1,0,9} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr, 3, 3);

	int NumberInMatrix;
	cout << "Please enter the number to look for in matrix? ";
	cin >> NumberInMatrix;
	if (IsNumberInMatrix(arr, NumberInMatrix, 3, 3)) {
		cout << "Yes it is there\n";
	}
	else
		cout << "No it is Not there\n";
}

