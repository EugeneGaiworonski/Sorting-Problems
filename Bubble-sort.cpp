//********************************************************************************
// BUBBLE SORT
// This program reads 10 integers from standard input,
// sorts them in ascending order using bubble sort,
// and then prints the sorted numbers to standard output.
//********************************************************************************

#include <iostream>

int main() {
  const int SIZE = 5;
  int array[SIZE] = { 0, 0, 0, 0, 0 };
  int buf = 0;
  for (auto idx = 0; idx < SIZE; idx++) std::cin >> array[idx];
  std::cout << std::endl;
  // Bubble sort: perform SIZE-1 passes
  for (auto idy = 0; idy < SIZE - 1; ++idy) { 
    // On each pass, compare adjacent pairs and swap if out of order
    for (auto idx = 0; idx < SIZE - 1; ++idx)
      if (array[idx] > array[idx + 1]) {
        // Swap array[idx] and array[idx + 1] using XOR swap trick (no temporary variable)
        array[idx] = array[idx] ^ array[idx + 1];
        array[idx + 1] = array[idx] ^ array[idx + 1];
        array[idx] = array[idx] ^ array[idx + 1];
      }
  }
  for (auto idx = 0; idx < SIZE; idx++) std::cout << array[idx] << " ";
  return 0;
}
