#include "logic.h"

bool is_it_diagonal_matrix(int matrix[SIZE][SIZE], int row, int colomn) {

	for (int i = 0; i < row; i++) {

		for (int j = 0; j < colomn; j++) {

			if (matrix[i][i] == 0) {
				return false;
			}

			if (i > j and matrix[i][j] != 0) {
				return false;
			}

			if (i < j and matrix[i][j] != 0) {
				return false;
			}
		}
	}

	return true;
}