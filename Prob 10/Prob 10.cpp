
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

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			//cout << setw(3);
			printf("%0*d", 2, arr[i][j]);
			cout << "  ";
		}
		cout << endl;
	}
}

int SumMatrixElements(int arr[3][3], short Rows, short Colms) {

	int Sum = 0;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			Sum += arr[i][j];
		}
	}
	return Sum;
 }
int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithNumbers(arr, 3, 3);
	PrintMatrix(arr, 3, 3);
	cout << "\nSum of matrix is: " << SumMatrixElements(arr, 3, 3) << endl;
}


