# String_Matching-

Overview

This project implements the Knuth-Morris-Pratt (KMP) string matching algorithm using C. It finds all occurrences of a given pattern in both linear and circular text sequences.

The algorithm uses the Longest Prefix Suffix (LPS) array to avoid unnecessary character comparisons and efficiently detect overlapping pattern occurrences.

Objectives

- To implement the KMP string matching algorithm in C.
- To find pattern occurrences in linear text.
- To perform pattern matching in circular text.
- To detect overlapping pattern occurrences.
- To understand the basic differences between KMP and Rabin-Karp algorithms.

Key Features

- Efficient pattern searching using KMP.
- Supports linear and circular string matching.
- Detects multiple and overlapping matches.
- Displays all matching starting indices in ascending order.
- Handles cases where the pattern is not found.
- Reads input from a text file.

Technologies Used

- Language: C
- Algorithm: Knuth-Morris-Pratt (KMP)
- Concepts: String Matching, LPS Array, File Handling

Algorithm Explanation

1. LPS Array Construction

The LPS (Longest Prefix Suffix) array stores the length of the longest proper prefix that is also a suffix for each position in the pattern.

It helps the KMP algorithm skip unnecessary comparisons after a mismatch.

2. Linear String Matching

The KMP algorithm searches for the pattern within the original text and reports every matching starting index.

3. Circular String Matching

In circular matching, the text is treated as a circular sequence. After reaching the last character, searching continues from the beginning.

This implementation uses modular indexing to simulate circular text without creating a separate extended string.

Input Format

The program reads input from "input.txt".

Example:

ATATAT
ATA

- First line: Text sequence
- Second line: Pattern to search

Sample Output

Test Case 1

Input:

ATATAT
ATA

Output:

Linear Matching: 0 2
Circular Matching: 0 2 4

Test Case 2

Input:

ACGT
TAC

Output:

Linear Matching: Not Found
Circular Matching: 3

Time and Space Complexity

Let:

- N = Length of the text
- M = Length of the pattern

Operation| Time Complexity
LPS Array Construction| O(M)
Linear Matching| O(N + M)
Circular Matching| O(N + M)
Overall| O(N + M)

Auxiliary Space Complexity: O(M), for the LPS array.

KMP vs Rabin-Karp

KMP Algorithm| Rabin-Karp Algorithm
Uses an LPS array| Uses hashing
Avoids repeated comparisons| Compares hash values
Worst-case: O(N + M)| Worst-case: O(N × M)
Provides guaranteed linear-time matching| Average performance is generally O(N + M) with suitable hashing

How to Run

Step 1: Clone or download this repository.

Step 2: Create an "input.txt" file containing the text and pattern.

Step 3: Compile the C program.

gcc main.c -o main

Step 4: Run the program.

./main

For Windows:

main.exe

Project Structure

KMP-String-Matching/
│
├── main.c
├── input.txt
└── README.md

Learning Outcomes

- Understanding the KMP string matching algorithm.
- Learning how to construct and use the LPS array.
- Applying KMP to linear and circular sequences.
- Handling overlapping pattern occurrences.
- Understanding the differences between KMP and Rabin-Karp.

Conclusion

This project demonstrates efficient string matching using the KMP algorithm. By using the LPS array and modular indexing, it can find pattern occurrences in both linear and circular sequences while avoiding unnecessary comparisons.
