# Arrays in C++

Arrays are one of the fundamental data structures in programming. They store multiple elements of the same data type in contiguous memory locations and allow us to access elements using their indexes.

This section covers array fundamentals, operations, problem-solving techniques, and practice questions using C++.

## 1. What is an Array?

An array is a collection of elements of the same data type stored in contiguous memory locations.

For example:

```cpp
int arr[5] = {10, 20, 30, 40, 50};
```

Here:
- `int` represents the data type.
- `arr` is the array name.
- `5` represents the size of the array.
- Each element is accessed using its index.

### Array Representation

| Index | 0 | 1 | 2 | 3 | 4 |
|---|---|---|---|---|---|
| Element | 10 | 20 | 30 | 40 | 50 |

**Important:** Array indexing starts from `0`, not `1`.

## 2. Declaration and Initialization

### Declaration

```cpp
int arr[5];
```

Creates an integer array capable of storing five elements.

### Initialization

```cpp
int arr[5] = {10, 20, 30, 40, 50};
```

### Partial Initialization

```cpp
int arr[5] = {10, 20};
```

The remaining elements are initialized to zero.

### Taking Input

```cpp
int arr[5];

for(int i = 0; i < 5; i++) {
    cin >> arr[i];
}
```

### Displaying Elements

```cpp
for(int i = 0; i < 5; i++) {
    cout << arr[i] << " ";
}
```

## 3. Types of Arrays

Arrays can be classified according to their dimensions.

### 1D Array

Stores elements in a single sequence.

```cpp
int arr[5] = {10, 20, 30, 40, 50};
```

### 2D Array

Stores elements in rows and columns.

```cpp
int arr[2][3] = {
    {1, 2, 3},
    {4, 5, 6}
};
```

### Multidimensional Array

An array with more than two dimensions.

```cpp
int arr[2][3][4];
```

This section primarily focuses on one-dimensional arrays before moving towards multidimensional arrays.

## 4. Basic Array Operations

Understanding these operations is essential before solving array-based problems.

| Operation | Description |
|---|---|
| Traversal | Visiting every element of an array. |
| Insertion | Adding an element at a specified position. |
| Deletion | Removing an element from a specified position. |
| Searching | Finding the location of an element. |
| Updating | Changing the value of an existing element. |
| Sorting | Arranging elements in ascending or descending order. |
| Merging | Combining two arrays into another array. |

### Traversal

Accessing each element sequentially.

```cpp
for(int i = 0; i < n; i++) {
    cout << arr[i] << " ";
}
```

### Insertion

To insert an element at a particular position, shift existing elements one position towards the right.

### Deletion

To delete an element, shift the subsequent elements one position towards the left.

### Searching

Searching means finding whether a particular element exists in an array.

Two common searching techniques are:

- Linear Search
- Binary Search (requires sorted data)

## 5. Important Array Concepts

These concepts will be useful when solving more advanced DSA problems.

### Indexing

Every array element has an index starting from zero.

For an array of size `n`, valid indexes range from `0` to `n-1`.

### Array Traversal

Using loops to visit and process array elements.

### In-place Operations

Performing an operation directly on the original array without creating another array of proportional size.

Examples:
- Reversing an array.
- Moving zeros to the end.
- Rotating an array using reversal.

### Two-Pointer Technique

Uses two indexes or pointers to process an array efficiently.

Common applications:
- Finding pairs with a target sum in a sorted array.
- Reversing an array.
- Removing duplicates from a sorted array.
- Moving zeros to the end.

### Frequency Counting

Counting how many times each element appears.

Common applications:
- Finding duplicate elements.
- Finding unique elements.
- Finding the most frequent element.

### Array Rotation

Moving elements towards the left or right while maintaining their relative order.

Common applications:
- Left rotation.
- Right rotation.
- Rotation by `k` positions.

## 6. Time and Space Complexity

Understanding complexity helps evaluate how efficient an algorithm is.

| Operation | Time Complexity |
|---|---|
| Access by index | O(1) |
| Traversal | O(n) |
| Linear Search | O(n) |
| Insertion at the beginning | O(n) |
| Insertion at the end | O(1)* |
| Deletion at the beginning | O(n) |
| Deletion at the end | O(1)* |
| Updating by index | O(1) |
| Reversing an array | O(n) |
| Copying an array | O(n) |

*Assuming sufficient allocated capacity and no resizing. Inserting or deleting also requires considering the logical size and shifting elements.*

### Understanding Complexity

- **O(1):** Constant time. The number of operations does not depend on the array size.
- **O(n):** Linear time. Operations increase proportionally with the number of elements.
- **O(n²):** Quadratic time. Commonly occurs with nested loops over an array.

## 7. Advantages and Disadvantages

### Advantages

- Fast access using indexes.
- Simple to declare and use.
- Efficient traversal.
- Contiguous memory allocation.
- Useful for implementing other data structures.

### Disadvantages

- Fixed size for traditional static arrays.
- Insertion and deletion can require shifting elements.
- Requires contiguous memory allocation.
- Stores elements of the same data type.

## 8. Array vs Vector in C++

| Feature | Array | Vector |
|---|---|---|
| Size | Fixed | Dynamic |
| Memory | Contiguous | Contiguous |
| Resizing | Not directly supported | Supported |
| Access | O(1) | O(1) |
| Insertion at end | Depends on available capacity | Amortized O(1) |
| Header | No special header | `<vector>` |

Example of a vector:

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {10, 20, 30};

    arr.push_back(40);

    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
```

Vectors are widely used in competitive programming because they provide dynamic sizing and convenient built-in operations.

## 9. Common Mistakes to Avoid

1. Accessing an index outside the valid array range.
2. Confusing array size with the last valid index.
3. Using `i <= n` instead of `i < n` in traversal.
4. Forgetting to shift elements during insertion and deletion.
5. Overwriting elements while reversing or rotating an array.
6. Ignoring duplicate values when finding the second-largest element.
7. Forgetting special cases such as empty arrays and arrays containing a single element.
8. Using an uninitialized variable in calculations.

## 10. Practice Questions

The following questions are arranged from beginner to intermediate level.

### Beginner

| No. | Practice Question | Difficulty |
|---|---|---|
| 01 | Declare an array and display all its elements. | Easy |
| 02 | Take n elements from the user and store them in an array. | Easy |
| 03 | Calculate the sum and average of array elements. | Easy |
| 04 | Find the largest and smallest element in an array. | Easy |
| 05 | Count even and odd elements in an array. | Easy |
| 06 | Search for an element using Linear Search. | Easy |
| 07 | Reverse an array without using another array. | Easy |
| 08 | Copy elements from one array to another. | Easy |
| 09 | Update an element at a given index. | Easy |

### Intermediate

| No. | Practice Question | Difficulty |
|---|---|---|
| 10 | Find the second-largest element in an array. | Medium |
| 11 | Insert an element at a specified position. | Medium |
| 12 | Delete an element from a specified position. | Medium |
| 13 | Merge two arrays into a third array. | Medium |
| 14 | Remove duplicate elements from an array. | Medium |
| 15 | Find the frequency of each element. | Medium |
| 16 | Rotate an array to the left by one position. | Medium |
| 17 | Rotate an array to the right by k positions. | Medium |
| 18 | Find the missing number from an array containing numbers from 1 to n. | Medium |
| 19 | Move all zeros to the end of an array. | Medium |
| 20 | Find pairs of elements whose sum equals a target value. | Medium |

## 11. Important Problem-Solving Patterns

As you progress in DSA, several array problems can be solved using reusable techniques.

| Pattern | Common Applications |
|---|---|
| Traversal | Sum, maximum, minimum |
| Two Pointers | Reversal, pair sum, removing duplicates |
| Sliding Window | Maximum sum subarray of size k |
| Hashing | Frequency counting, Two Sum |
| Prefix Sum | Range sum queries, subarray sum |
| Sorting | Pair problems, duplicate detection |
| Binary Search | Searching in sorted arrays |

These patterns should be studied gradually while solving problems. Do not try to memorize solutions; understand why a particular technique works.

