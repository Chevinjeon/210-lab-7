/*
 * File:        reverse_dynamic_array.cpp
 * Course:      CS 210 – Lab 7: Dynamic Arrays & Functions II
 * Date:        2025-09-14
 *
 * Description: Reverses a dynamic string array using pointer notation.
 *              Includes display function and demo in main().
 *
 * Input:       None (names are hard-coded in main()).
 * Output:      Prints original and reversed arrays to stdout.
 *
 * Build:       g++ -std=c++17 -Wall -Wextra -pedantic reverse_dynamic_array.cpp -o reverse
 * Run:         ./reverse
 *
 * Dependencies: <iostream>, <string>
 * Assumptions:  Array has at least one element; pointers are valid.
 */

#include <iostream>
#include <string>

// Reverse the elements of a dynamic string array in place.
// Uses pointer arithmetic only; returns the same pointer for convenience.
std::string* reverseArray(std::string* arr, int n) {
    if (arr == nullptr || n <= 1) {
        return arr; // nothing to do
    }

    // Two-pointer technique: swap from the ends moving toward the middle.
    std::string* left  = arr;           // points to first element
    std::string* right = arr + (n - 1); // points to last element

    while (left < right) {
        // swap *left and *right without using []
        std::string temp = *left;
        *left  = *right;
        *right = temp;

        ++left;   // move forward
        --right;  // move backward
    }
    return arr;
}

// Output the array elements separated by spaces (pointer arithmetic only).
void displayArray(const std::string* arr, int n) {
    const std::string* p   = arr;       // start
    const std::string* end = arr + n;   // one-past-the-end
    while (p < end) {
        std::cout << *p << ' ';
        ++p;
    }
    std::cout << '\n';
}

int main() {
    const int n = 5;

    // Dynamically allocate array of n strings
    std::string* names = new std::string[n];

    // Populate using pointer notation (no [])
    *(names + 0) = "Janet";
    *(names + 1) = "Jeffe";
    *(names + 2) = "Jin";
    *(names + 3) = "Joe";
    *(names + 4) = "Junio";

    std::cout << "Original array: ";
    displayArray(names, n);

    // Reverse in place
    names = reverseArray(names, n);

    std::cout << "Reversed array: ";
    displayArray(names, n);

    // Clean up
    delete[] names;
    names = nullptr;

    return 0;
}
