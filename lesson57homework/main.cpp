// TASK02

#include "logic.h"


int main() {

	int matrix[SIZE][SIZE];
	int row, colomn;

	do 
	{ 
		system("cls");
		cout << "Input row: " << ", colomn: ";
		cin>> row >> colomn;
	} 
	while (row < 0 or row > SIZE or colomn <0 or colomn > SIZE);

	cout << "Input numbers in matrix: ";

	for (int i = 0; i < row;i++) {

		for (int j = 0;j < colomn;j++) {
			cin >> matrix[i][j];
		}
	}

	cout << "This matrix" << (is_it_zero_matrix(matrix, row, colomn) ? " is " : " isn't ")
		<< "a ziro matrix";
	return 0;
}