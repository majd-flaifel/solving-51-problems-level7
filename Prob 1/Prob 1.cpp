
#include <iostream>
#include <cstdlib>
#include<ctime>
#include<iomanip>
using namespace std;
int RandomNumber(int From, int To) {
	int Random= rand() % (To - From + 1) + From;
	return Random;
}
void FillMatrixWithNumbers(int arr[3][3],short Rows,short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			arr[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << setw(3) <<arr[i][j]<<" ";
		}
		cout << endl;
	}
}
int main()
{
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithNumbers(arr, 3, 3);
	PrintMatrix(arr,3,3);
}

