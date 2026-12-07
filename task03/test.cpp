#include "test.h"


void test(int matrix[SIZE][SIZE], int row, int colomn, bool expected,
	string test_name) {
	int actual = is_it_diagonal_matrix(matrix, row, colomn);

	string msg = test_name + " --> ";
	msg += (actual == expected ? "PASS" : "FAIL");
	cout << msg << endl;
}

void test01() {
	const int ROW = 3;
	const int COLUMN = 4;
	int matrix[SIZE][SIZE]{
	{1, 0, 0, 0},
	{0, 2, 0, 0},
	{0, 0, 3, 0}
	};

	bool expected = true;
	test(matrix, ROW, COLUMN, expected, "test 01");
	
}

void test02() {
	const int ROW = 3;
	const int COLUMN = 4;
	int matrix[SIZE][SIZE]{
	{1, 0, 3, 0},
	{0, 2, 0, 0},
	{0, 0, 3, 0}
	};

	bool expected = false;
	test(matrix, ROW, COLUMN, expected, "test 02");
}

void test03() {
	const int ROW = 3;
	const int COLUMN = 4;
	int matrix[SIZE][SIZE]{
	{0, 0, 0, 0},
	{0, 0, 0, 0},
	{0, 0, 0, 0}
	};

	bool expected = false;
	test(matrix, ROW, COLUMN, expected, "test 03");
}

void test04() {
	const int ROW = 3;
	const int COLUMN = 4;
	int matrix[SIZE][SIZE]{
	{0, 4, 5, 6},
	{1, 0, 6, 7},
	{9, 8, 0, 3}
	};

	bool expected = false;
	test(matrix, ROW, COLUMN, expected, "test 04");
}

void test05() {
	const int ROW = 1;
	const int COLUMN = 1;
	int matrix[SIZE][SIZE]{ 1 };
	
	bool expected = true;
	test(matrix, ROW, COLUMN, expected, "test 05");
}

void run_all_test() {
	test01();
	test02();
	test03();
	test04();
	test05();
}