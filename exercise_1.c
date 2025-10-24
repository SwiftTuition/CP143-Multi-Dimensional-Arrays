/*
 * Exercise 1: Matrix Calculator
 * Difficulty: Easy
 *
 * Name: _______________________
 * Student Number: _____________
 *
 * Description:
 * Create a program that reads two 3x3 matrices and performs addition,
 * subtraction, and element-wise multiplication.
 *
 * Copying Declaration:
 * I declare that this is my own original work. I understand that
 * copying someone else's code constitutes plagiarism.
 */

#include <stdio.h>

#define ROWS 3
#define COLS 3

// TODO: Declare function prototypes here
// void readMatrix(...)
// void printMatrix(...)
// void addMatrices(...)
// void subtractMatrices(...)
// void multiplyElements(...)


// TODO: Implement the readMatrix function
// This function should read values for a matrix from the user


// TODO: Implement the printMatrix function
// This function should display a matrix in a formatted table


// TODO: Implement the addMatrices function
// This function should add two matrices element by element


// TODO: Implement the subtractMatrices function
// This function should subtract matrix B from matrix A


// TODO: Implement the multiplyElements function
// This function should multiply corresponding elements (NOT matrix multiplication!)


int main() {
    int matrixA[ROWS][COLS];
    int matrixB[ROWS][COLS];
    int result[ROWS][COLS];

    printf("Matrix Calculator\n");
    printf("=================\n\n");

    // TODO: Read Matrix A
    printf("Enter values for Matrix A (3x3):\n");


    // TODO: Read Matrix B
    printf("\nEnter values for Matrix B (3x3):\n");


    // TODO: Display both matrices
    printf("\nMatrix A:\n");

    printf("\nMatrix B:\n");


    // TODO: Perform and display addition
    printf("\nA + B:\n");


    // TODO: Perform and display subtraction
    printf("\nA - B:\n");


    // TODO: Perform and display element-wise multiplication
    printf("\nA * B (element-wise):\n");


    return 0;
}
