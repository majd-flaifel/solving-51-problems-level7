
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

int SumColms(int arr[3][3], short Colms, short Rows) {

	int Sum = 0;
	for (int i = 0; i < Rows; i++) {
		Sum += arr[i][Colms];
	}
	return Sum;
}
void FillArraySum(int arrSum[3], short Colms, short Rows, int arr[3][3]) {

	for (int j = 0; j < Colms; j++) {
		arrSum[j] = SumColms(arr, j, Rows);
	}
}
void PrintSumColms( short Colms, int arrSum[3]) {
	for (int j = 0; j < Colms; j++) {
		cout << "Colmn " << j + 1 << "Sum =" << arrSum[j] << endl;

	}
}

int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	int arrSum[3];

	FillMatrixWithNumbers(arr, 3, 3);
	cout << "The following is a 3*3 random numbers:\n";
	PrintMatrix(arr, 3, 3);

	cout << "The following are the sum of each row in the matrix:\n";
	FillArraySum(arrSum, 3, 3, arr);
	PrintSumColms( 3,arrSum);



	system("pause>0");
}
