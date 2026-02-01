
#include <iostream>
#include<iomanip>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms; j++) {
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << endl;
	}
}
bool IsPalidromeMatrix(int arr[3][3], short Rows, short Colms) {

	for (short i = 0; i < Rows; i++) {
		for (short j = 0; j < Colms/2; j++) {			

			if (arr[i][j] != arr[i][Colms-1-j]) {
				return false;
			}
		}
	}
	return true;
}
int main()
{
	int arr[3][3] = { {1,2,1},{5,5,5},{7,3,8} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr, 3, 3);

	if (IsPalidromeMatrix(arr, 3, 3)) {
		cout << "Yes: Matrix is palindrome\n";
	}
	else
		cout << "No: Matrix is Not palindrome\n";


}


