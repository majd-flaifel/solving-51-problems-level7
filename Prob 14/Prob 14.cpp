
#include <iostream>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << arr[i][j] << "  ";
		}
		cout << endl;
	}
}
bool IsScalarMatrix(int arr[3][3], short Rows, short Colms) {
	
	short FirstDiagElement = arr[0][0];
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			if (i == j && arr[i][j] != FirstDiagElement) {
				return false;
			}
			else if (i != j && arr[i][j] != 0) {
				return false;
			}
		}
	}
	return true;
}
int main()
{
	int arr[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr, 3, 3);

	if (IsScalarMatrix(arr, 3, 3)) {
		cout << "Yes: Matrix is Scalar\n";
	}
	else
		cout << "No: Matrix is Not Scalar\n";

}


