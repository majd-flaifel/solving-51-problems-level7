
#include <iostream>
using namespace std;
void PrintMatrix(int arr[3][3], short Rows, short Colms) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Colms; j++) {
			cout << arr[i][j] << "  ";
		}
		cout << endl;
	}
}
	short CountNumberInMaatrix(int arr[3][3],int NumberInAMatrix, short Rows, short Colms) {

		short Counter = 0;
		for (int i = 0; i < Rows; i++) {
			for (int j = 0; j < Colms; j++) {
				if (arr[i][j] == NumberInAMatrix) {
					Counter++;
				}
			}
		}
		return Counter;
}
int main()
{
	int arr[3][3] = { {9,1,12},{0,9,1},{0,9,9} };
	cout << "Matrix 1:\n";
	PrintMatrix(arr, 3, 3);

	int NumberInAMatrix;
	cout << "\nEnter the number to count in matrix? ";
	cin >> NumberInAMatrix;
	cout << "\nNumber " << NumberInAMatrix << " count in matrix is " << CountNumberInMaatrix(arr, NumberInAMatrix, 3, 3) << endl;

}

