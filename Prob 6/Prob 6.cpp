
#include <iostream>
using namespace std;
void FillMatrixWithOrderedNumbers(int arr[3][3],short Rows,short Colms) {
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
int main()
{
	int arr[3][3];
	FillMatrixWithOrderedNumbers(arr, 3, 3);
	cout << "the following is a 3*3 ordered matrix:\n";
	PrintMatrix(arr, 3, 3);
}

