
#include <iostream>
#include <cstdlib>
#include<ctime>
#include<iomanip>

using namespace std;
int RandomNumber(int From, int To) {

	return rand() % (To - From + 1) + From;
}
void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			arr[i][j] = RandomNumber(0, 1);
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
bool CheckIdentityMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			if (i == j&&arr[i][j]!=1) {
				return false;
			}
			else if (i != j&&arr[i][j]!=0) {
				return false;
			}
		}
	}
	return true;
}
int main()
{
	srand((unsigned)time(NULL));
	int arr1[3][3];
	FillMatrixWithRandomNumbers(arr1, 3, 3);
	cout << "Matrix 1:\n";
	PrintMatrix(arr1, 3, 3);
	if (CheckIdentityMatrix(arr1, 3, 3)) {
		cout << "Yes: matrix is identity\n";
	}
	else
		cout << "No: matrix is Not identity\n";

}

