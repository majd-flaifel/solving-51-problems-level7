
#include <iostream>
#include <cstdlib>
#include<ctime>
#include<iomanip>
using namespace std;

int RandomNumber(int From, int To) {
	int Random = rand() % (To - From + 1) + From;
	return Random;
}
void FillMatrixWithNumbers(int arr[3][3], short Rows, short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			arr[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << endl;
	}
}

void FillMatrixWithRowSum(int arr[3][3], int arrSum[3], short Rows, short Colms) {
	int Temp = 0;
	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			Temp = Temp + arr[i][j];
		}
		arrSum[i] = Temp;
		Temp = 0;
	}
}
void PrintMatrixRowSum(int arrSum[3], short Colms) {

	for (short i = 0; i < Colms; i++) {
		cout << "Row" << i + 1 << " Sum =" << arrSum[i] << endl;

	}
}

int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithNumbers(arr, 3, 3);
	cout << "The following is a 3*3 random numbers:\n";
	PrintMatrix(arr, 3, 3);

	int arrSum[3];
	FillMatrixWithRowSum(arr, arrSum, 3, 3);
	cout << "The following are the sum of each row in the matrix:\n";
	PrintMatrixRowSum(arrSum, 3);
}


