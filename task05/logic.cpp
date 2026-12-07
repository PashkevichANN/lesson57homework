#include "logic.h"

bool is_it_lower_triangular_matrix(int matrix[SIZE][SIZE], int size) {

	for (int i = 0; i < size;i++) {

		for (int j = 0; j < size;j++) {

			if ((i >= j and matrix[i][j] == 0)
				or (i < j and matrix[i][j] != 0)){
		
				return false;

			}
		}

	}

	return true;
}

bool is_it_upper_triangular_matrix(int matrix[SIZE][SIZE], int size) {

	for (int i = 0; i < size;i++) {

		for (int j = 0; j < size;j++) {

			if ((i > j and matrix[i][j] != 0)
				or (i <= j and matrix[i][j] == 0)){

				return false;

			}
		}

	}

	return true;
}

bool is_it_triangular_matrix(int matrix[SIZE][SIZE], int size) {
	bool msg = false;

	if (is_it_upper_triangular_matrix(matrix, SIZE)
		or is_it_lower_triangular_matrix(matrix, SIZE)) {
		msg = true;
	}

	return msg;
}