/*
 * Exercise 3: Magic Square Checker
 * Difficulty: Medium
 *
 * Name: _______________________
 * Student Number: _____________
 *
 * Description:
 * Check if a 3x3 matrix is a magic square (all rows, columns, and
 * diagonals have the same sum).
 *
 * Copying Declaration:
 * I declare that this is my own original work. I understand that
 * copying someone else's code constitutes plagiarism.
 */

#include <stdio.h>

#define SIZE 3

// TODO: Declare function prototypes
// void readMatrix(...)
// void printMatrix(...)
// int calculateRowSum(...)
// int calculateColumnSum(...)
// int calculateMainDiagonalSum(...)
// int calculateAntiDiagonalSum(...)
// int isMagicSquare(...)


// TODO: Implement readMatrix function


// TODO: Implement printMatrix function


// TODO: Implement calculateRowSum function
// Calculate the sum of a specific row


// TODO: Implement calculateColumnSum function
// Calculate the sum of a specific column


// TODO: Implement calculateMainDiagonalSum function
// Calculate sum of main diagonal (top-left to bottom-right)
// Elements are matrix[0][0], matrix[1][1], matrix[2][2]


// TODO: Implement calculateAntiDiagonalSum function
// Calculate sum of anti-diagonal (top-right to bottom-left)
// Elements are matrix[0][2], matrix[1][1], matrix[2][0]


// TODO: Implement isMagicSquare function
// Return 1 if magic square, 0 otherwise
// Check if all rows, columns, and diagonals have the same sum


int main() {
    int matrix[SIZE][SIZE];

    printf("Magic Square Checker\n");
    printf("====================\n\n");

    // TODO: Read the matrix
    printf("Enter a 3x3 matrix:\n");


    // TODO: Display the matrix
    printf("\nYour matrix:\n");


    // TODO: Calculate and display row sums
    printf("\nRow sums: ");


    // TODO: Calculate and display column sums
    printf("\nColumn sums: ");


    // TODO: Calculate and display diagonal sums
    printf("\nDiagonal sums: ");


    // TODO: Check if it's a magic square
    printf("\n");
    if (/* call isMagicSquare */) {
        printf("This is a MAGIC SQUARE!\n");
    } else {
        printf("This is NOT a magic square.\n");
    }

    return 0;
}
