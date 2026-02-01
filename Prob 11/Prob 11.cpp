
#include <iostream>
#include <cstdlib>
#include<ctime>
#include<iomanip>

using namespace std;
int RandomNumber(short From, short To) {

	int Random = rand() % (To - From + 1) + From;
	return Random;
}
void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Colms) {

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

int AddTwoMatrix(int arr[3][3], short Rows, short Colms) {

	int Sum = 0;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			Sum += arr[i][j] ;
		}
	}
	return Sum;
}
bool CheckSimilirityMatricies(int arr1[3][3], int arr2[3][3], short Rows, short Colms) {

	return (AddTwoMatrix(arr1, Rows, Colms) == AddTwoMatrix(arr2, Rows, Colms));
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

	if (CheckSimilirityMatricies(arr1, arr2, 3, 3)) {
		cout << "Yes: matrices are equal\n";
	}
	else
		cout << "No: matrices are Not equal\n";

}