#include "test.h"
#include "logic.h"

void test(int matrix[SIZE][SIZE], int size, bool expected,
	string test_name) {
	int actual = is_it_triangular_matrix(matrix, size);

	string msg = test_name + " --> ";
	msg += (actual == expected ? "PASS" : "FAIL");
	cout << msg << endl;
}

void test01() {
	
	int matrix[SIZE][SIZE]{
	{1, 3, 4},
	{0, 2, 6},
	{0, 0, 3}
	};

	bool expected = true;
	test(matrix, SIZE, expected, "test 01");

}

void test02() {
	
	int matrix[SIZE][SIZE]{
	{1, 0, 3},
	{0, 2, 0},
	{0, 0, 3}
	};

	bool expected = false;
	test(matrix, SIZE, expected, "test 02");
}

void test03() {
	int matrix[SIZE][SIZE]{
	{0, 0, 0},
	{0, 0, 0},
	{0, 0, 0}
	};

	bool expected = false;
	test(matrix, SIZE, expected, "test 03");
}

void test04() {
	int matrix[SIZE][SIZE]{
	{0, 0, 0},
	{1, 0, 0},
	{9, 8, 0}
	};

	bool expected = false;
	test(matrix, SIZE, expected, "test 04");
}

void test05() {

	int matrix[SIZE][SIZE]{
	{1, 0, 0},
	{4, 2, 0},
	{6, 4, 3}
	};

	bool expected = true;
	test(matrix, SIZE, expected, "test 05");

}

void test06() {
	int matrix[SIZE][SIZE]{
	{1, 0, 0},
	{0, 3, 0},
	{0, 0, 5}
	};

	bool expected = false;
	test(matrix, SIZE, expected, "test 06");
}

void run_all_test() {
	test01();
	test02();
	test03();
	test04();
	test05();
	test06();
}