//********************************************************************************
// INSERTION SORT
// This program initializes an array, prints its original contents,
// sorts the array in ascending order using insertion sort,
// and then prints the sorted result.
//********************************************************************************

#include <iostream>

int main() {
	const int SIZE = 10;
	int array[SIZE] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

    for (int idx = 0; idx < SIZE; ++idx) {  
		std::cin >> array[idx];
	}
	std::cout << "\n";
	
	// Insertion sort:
	// Start from the second element and insert it into the sorted part on the left
	for (int idx = 1; idx < SIZE; ++idx) {
		int key = array[idx]; // Element to insert
		int idy = idx - 1;  // Index of the last element in the sorted part
		// Shift all elements greater than key to the right
		while (idy >= 0 && array[idy] > key) {
			array[idy + 1] = array[idy];
			--idy;
		}
		// Place key into its correct position
		array[idy + 1] = key;
	}

	for (int idx = 0; idx < SIZE; ++idx) {
		std::cout << array[idx] << " ";
	}
	
	return 0;
}
