#include "test.h"


void test(int matrix[SIZE][SIZE], int size, bool expected,
	string test_name) {
	int actual = is_it_diagonal_matrix(matrix, size);

	string msg = test_name + " --> ";
	msg += (actual == expected ? "PASS" : "FAIL");
	cout << msg << endl;
}

void test01() {
	int size = 3;
	int matrix[SIZE][SIZE]{
	{1, 0, 0},
	{0, 2, 0},
	{0, 0, 3}
	};

	bool expected = true;
	test(matrix, size, expected, "test 01");
	
}

void test02() {
	int size = 3;
	int matrix[SIZE][SIZE]{
	{1, 0, 3},
	{0, 2, 0},
	{0, 0, 3}
	};

	bool expected = false;
	test(matrix, size, expected, "test 02");
}

void test03() {
	int size = 3;
	int matrix[SIZE][SIZE]{
	{0, 0, 0},
	{0, 0, 0},
	{0, 0, 0}
	};

	bool expected = false;
	test(matrix, size, expected, "test 03");
}

void test04() {
	int size = 3;
	int matrix[SIZE][SIZE]{
	{0, 4, 5},
	{1, 0, 6},
	{9, 8, 0}
	};

	bool expected = false;
	test(matrix, size, expected, "test 04");
}

void test05() {
	int size = 1;
	int matrix[SIZE][SIZE]{ 1 };
	
	bool expected = true;
	test(matrix, size, expected, "test 05");
}

void run_all_test() {
	test01();
	test02();
	test03();
	test04();
	test05();
}