//********************************************************************************
// SHAKER SORT
// This program reads 10 integers from standard input,
// sorts them in ascending order using shaker sort,
// and then prints the sorted numbers to standard output.
//********************************************************************************

#include <iostream>

int main() {
  const int SIZE = 10;
  int array[SIZE] = { 9, 7, 1, 3, 2, 5, 4, 6, 8, 0 };
  int unsortedLeftBorder = 0, unsortedRightBorder = SIZE - 1;
  bool isSwapped = true;

  for (auto idx = 0; idx < SIZE; idx++) std::cin >> array[idx];
    std::cout << std::endl;
  
  // Continue sorting while swaps are happening
  while (isSwapped) {
    isSwapped = false;
    
    // Pass from left to right:
    // move the largest element toward the right border
    for (int idx = unsortedLeftBorder; idx < unsortedRightBorder; ++idx) {
      if (array[idx] > array[idx + 1]) {
        // Swap two neighboring elements using XOR
        array[idx] = array[idx] ^ array[idx + 1];
        array[idx + 1] = array[idx] ^ array[idx + 1];
        array[idx] = array[idx] ^ array[idx + 1];
        isSwapped = true;
      }
    }
    // If no swaps were made, the array is already sorted
    if (!isSwapped) break;
    // Shrink the unsorted part from the right
    --unsortedRightBorder;
    isSwapped = false;
    
    // Pass from right to left:
    // move the smallest element toward the left border
    for (int idx = unsortedRightBorder; idx > unsortedLeftBorder; --idx) {
      if (array[idx - 1] > array[idx]) {
        // Swap two neighboring elements using XOR
        array[idx - 1] = array[idx - 1] ^ array[idx];
        array[idx] = array[idx - 1] ^ array[idx];
        array[idx - 1] = array[idx - 1] ^ array[idx];
        isSwapped = true;
      }
    }
    // Shrink the unsorted part from the left
    ++unsortedLeftBorder;
  }

  for (auto idx = 0; idx < SIZE; idx++) std::cout << array[idx] << " ";
  return 0;
}
