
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
bool IsNumberInMatrix(int Number,int arr2[3][3],short Rows,short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			if (Number == arr2[i][j]) {
				return true;
			}
		}
	}
	return false;
}

void PrintInterMatrix(int arr1[3][3],int arr2[3][3],short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {

			if (IsNumberInMatrix(arr1[i][j],arr2,3,3)) {
				cout << setw(3) << arr1[i][j] << "  ";
			}
		}
	}
}
int main()
{
	int arr1[3][3] = { {77,5,12},{22,20,1},{1,0,9} };
	int arr2[3][3] = { {5,80,90},{22,77,1},{10,8,33} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr1, 3, 3);
	cout << "Matrix 2:\n";
	PrintMatrix(arr2, 3, 3);

	int arrInterNumbers[9];

	cout << "\nIntersected Numbers are:\n";
	PrintInterMatrix(arr1,arr2, 3,3);
}

