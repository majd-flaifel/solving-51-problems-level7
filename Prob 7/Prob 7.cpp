
#include <iostream>
using namespace std;
void FillMatrixWithOrderedNumbers(int arr[3][3], short Rows, short Colms) {
	int Num = 1;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			arr[i][j] = Num;
			Num++;
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Colms) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << arr[i][j] << "  ";
		}
		cout << endl;
	}
}

void FillTransposeMatrix(int arr[3][3],int TransposeArr[3][3],short Rows,short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			TransposeArr[j][i] = arr[i][j];
		}
	}
}

int main()
{
	int arr[3][3];
	FillMatrixWithOrderedNumbers(arr, 3, 3);
	cout << "the following is a 3*3 ordered matrix:\n";
	PrintMatrix(arr, 3, 3);

	int TransposeArr[3][3];
	FillTransposeMatrix(arr, TransposeArr, 3, 3);
	cout << "The following is the transpose matrix:\n";
	PrintMatrix(TransposeArr, 3, 3);
}

