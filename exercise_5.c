/*
 * Exercise 5: Sudoku Validator
 * Difficulty: Hard
 *
 * Name: _______________________
 * Student Number: _____________
 *
 * Description:
 * Validate a completed 9x9 Sudoku puzzle. Check that each row, column,
 * and 3x3 sub-grid contains digits 1-9 exactly once.
 *
 * Copying Declaration:
 * I declare that this is my own original work. I understand that
 * copying someone else's code constitutes plagiarism.
 */

#include <stdio.h>

#define SIZE 9

// TODO: Declare function prototypes
// void readSudoku(...)
// void printSudoku(...)
// int isValidRow(...)
// int isValidColumn(...)
// int isValidSubgrid(...)
// int isValidSudoku(...)


// TODO: Implement readSudoku function
// Read a 9x9 sudoku grid from the user


// TODO: Implement printSudoku function
// Display the sudoku grid in a formatted way
// Optional: Use lines to separate 3x3 subgrids


// TODO: Implement isValidRow function
// Check if a specific row contains 1-9 exactly once
// Strategy:
//   1. Create a frequency array for digits 1-9
//   2. Count occurrences of each digit in the row
//   3. Check if each digit appears exactly once
//   4. Return 1 if valid, 0 otherwise


// TODO: Implement isValidColumn function
// Check if a specific column contains 1-9 exactly once
// Similar strategy to isValidRow


// TODO: Implement isValidSubgrid function
// Check if a 3x3 subgrid contains 1-9 exactly once
// Parameters: sudoku grid, starting row, starting column
// For example: top-left subgrid starts at (0,0), top-middle at (0,3), etc.
// Strategy:
//   1. Create a frequency array for digits 1-9
//   2. Loop through the 3x3 section
//   3. Count occurrences of each digit
//   4. Check if each digit appears exactly once


// TODO: Implement isValidSudoku function
// Check all rows, all columns, and all 9 subgrids
// Return 1 if entire puzzle is valid, 0 otherwise
// Report which validation failed (if any)


int main() {
    int sudoku[SIZE][SIZE];

    // Test sudoku (you can use this for testing instead of manual input)
    int testSudoku[SIZE][SIZE] = {
        {5, 3, 4, 6, 7, 8, 9, 1, 2},
        {6, 7, 2, 1, 9, 5, 3, 4, 8},
        {1, 9, 8, 3, 4, 2, 5, 6, 7},
        {8, 5, 9, 7, 6, 1, 4, 2, 3},
        {4, 2, 6, 8, 5, 3, 7, 9, 1},
        {7, 1, 3, 9, 2, 4, 8, 5, 6},
        {9, 6, 1, 5, 3, 7, 2, 8, 4},
        {2, 8, 7, 4, 1, 9, 6, 3, 5},
        {3, 4, 5, 2, 8, 6, 1, 7, 9}
    };

    printf("Sudoku Validator\n");
    printf("================\n\n");

    // TODO: Option 1 - Read sudoku from user
    // printf("Enter the 9x9 Sudoku grid:\n");
    // readSudoku(sudoku);

    // Option 2 - Use test sudoku (uncomment to use)
    // Copy testSudoku to sudoku
    // for (int i = 0; i < SIZE; i++) {
    //     for (int j = 0; j < SIZE; j++) {
    //         sudoku[i][j] = testSudoku[i][j];
    //     }
    // }

    // TODO: Display the sudoku grid
    printf("Sudoku Grid:\n");


    // TODO: Validate and display results
    printf("\nValidation Results:\n");

    if (/* call isValidSudoku */) {
        printf("✓ This is a VALID Sudoku solution!\n");
    } else {
        printf("✗ This is NOT a valid Sudoku solution.\n");
    }

    return 0;
}
