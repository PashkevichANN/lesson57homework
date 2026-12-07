#include "logic.h"

bool is_it_diagonal_matrix(int matrix[SIZE][SIZE], int size ) {

	for (int i = 0; i < size; i++) {

		for (int j = 0; j < size; j++) {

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