
#include <iostream>
#include <cstdlib>
#include<ctime>
#include<iomanip>

using namespace std;
int RandomNumber(short From,short To) {

	int Random = rand() % (To - From + 1) + From;
	return Random;
}
void FillMatrixWithRandomNumbers(int arr[3][3],short Rows,short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			arr[i][j] = RandomNumber(1, 10);
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << setw(3);
			printf("%0*d", 2, arr[i][j]);
			cout << "  ";
		}
		cout << endl;
	}
}

void MultiTwoMatrix(int arr1[3][3], int arr2[3][3], int arrMulResult[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			arrMulResult[i][j] = arr1[i][j] * arr2[i][j];
		}
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[3][3], arr2[3][3];
	FillMatrixWithRandomNumbers(arr1, 3, 3);
	FillMatrixWithRandomNumbers(arr2, 3, 3);
	cout << "\nMatrix 1:\n";
	PrintMatrix(arr1, 3, 3);
	cout << "\nMatrix 2:\n";
	PrintMatrix(arr2, 3, 3);

	int arrMulResult[3][3];
	MultiTwoMatrix(arr1, arr2, arrMulResult, 3, 3);
	cout << "\nResults:\n";
	PrintMatrix(arrMulResult, 3, 3);
}

