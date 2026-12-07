// TASK02

#include "logic.h"

bool is_it_zero_matrix(int matrix[SIZE][SIZE], int row, int colomn) {

	for (int i = 0; i < row; i++) {

		for (int j = 0; j < colomn; j++) {
			 
			if (matrix[i][j] != 0) {
				return false;
			}
		}
	}

	return true;
}
