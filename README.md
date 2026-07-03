# DSA Task # 3

This folder contains a set of beginner C++ programs for sorting and searching.
Each file demonstrates one classic data structure or algorithm exercise.

## File-by-file Explanation

### 1. Binary Search.cpp
This program implements iterative binary search. It asks for the array size, reads a sorted array, asks for a key, and then searches by repeatedly cutting the search range in half until it finds the element or returns `-1`.

### 2. Bubble Sorting Using Ascending Order .cpp
This program implements bubble sort in ascending order. It compares neighboring elements, swaps them if they are in the wrong order, and uses a flag to stop early if the array is already sorted.

### 3. Bubble Sorting Using Desending Order.cpp
This file contains bubble sort in descending order. It swaps values when the left item is smaller than the right item, so larger values move toward the front.

### 4. Insertion sort Using Ascending Order.cpp
This program is meant to perform insertion sort in ascending order. It takes one element at a time and inserts it into the already sorted left side of the array. One issue is that the condition checks `arr[j]` before checking `j >= 0`, which can access out of bounds when `j` becomes `-1`. It also prints the array during each pass instead of only once at the end.

### 5. Insertion Sort Using Desending Order.cpp
This file contains insertion sort in descending order. It moves smaller elements to the right so larger values stay at the front. It has the same boundary-order issue in the `while` condition as the ascending version, but its final output is the sorted array.

### 6. linear Search func.cpp
This file is intended to perform linear search, but the structure is not clean. The search function itself reads the array values, while `main` only asks for the size and the number to search for. That means the program does not collect the array in a proper way before searching, so this file looks incomplete or incorrectly organized.

### 7. Merge Sort Practice.cpp
This program implements merge sort recursively. It splits the array into two halves, sorts both halves, and then merges them back using a temporary result array. After merging, it copies the sorted values back into the original array.

### 8. Merge Sort.cpp
This is another merge sort implementation, but it is cleaner than the practice version. It uses a separate display function, sorts recursively, merges the halves, and properly frees allocated memory at the end.

### 9. SearchingDynamic.cpp
This is a basic linear search program. It asks for the size, reads the target number, then reads the array values and scans through them to find matches. If it finds the number, it prints the index; otherwise it prints `not found`.

## Overall Summary
This folder is a set of beginner DSA practice programs focused on searching and sorting. The main ideas covered are binary search, linear search, bubble sort, insertion sort, and merge sort.

Most programs are straightforward console-based examples, but a few have small issues:

1. The insertion sort versions should check `j >= 0` before accessing `arr[j]`.
2. `linear Search func.cpp` needs cleaner input handling to work properly.

If you want, this README can also be turned into a more polished project overview with usage instructions for each program.
