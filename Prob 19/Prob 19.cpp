
#include <iostream>
#include<iomanip>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << endl;
	}
}
int MinNumberInMatrix(int arr[3][3], short Rows, short Colms) {
	
	int MinNumber = arr[0][0];
		for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			if (arr[i][j] < MinNumber) {
				MinNumber = arr[i][j];
			}
		}
	}
		return MinNumber;
} 
int MaxNumberInMatrix(int arr[3][3], short Rows, short Colms) {

	int MaxNumber = arr[0][0];
	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			if (arr[i][j] > MaxNumber) {
				MaxNumber = arr[i][j];
			}
		}
	}
	return MaxNumber;
}

int main()
{
	int arr[3][3] = { {77,5,12},{22,20,6},{14,3,9} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr, 3, 3);

	cout << "\nMinimum number is: " << MinNumberInMatrix(arr, 3, 3) << endl;
	cout << "Maximum number is: " << MaxNumberInMatrix(arr, 3, 3) << endl;

}

