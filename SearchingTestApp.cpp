#include "Searching.h"
#include <iostream>
#include <array>

int main() {
	// Test with vector
	std::vector<int> v({ 2,4,7,9,12,15,15,15,15,15,29,70,80,80});
	
	// Test regular binary search
	int result = binarySearch(v, 15);
	std::cout << "Regular binary search for 15: " << result << std::endl;
	
	// Test binarySearchFirst
	result = binarySearchFirst(v, 15);
	std::cout << "First occurrence of 15: " << result << std::endl;
	
	// Test with a value that doesn't exist
	result = binarySearchFirst(v, 16);
	std::cout << "Search for non-existent value 16: " << result << std::endl;
	
	// Test with array
	std::array<int, 14> arr = {2,4,7,9,12,15,15,15,15,15,29,70,80,80};
	result = binarySearchFirst(arr, 15);
	std::cout << "First occurrence of 15 in array: " << result << std::endl;
	
	// Test with a value that appears only once
	result = binarySearchFirst(v, 29);
	std::cout << "First occurrence of 29: " << result << std::endl;
	
	return 0;
}