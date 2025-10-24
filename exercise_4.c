/*
 * Exercise 4: Debug the Grade Analyzer
 * Difficulty: Medium
 *
 * Name: _______________________
 * Student Number: _____________
 *
 * Description:
 * This program has MULTIPLE bugs! Use debugging techniques to find and fix them.
 * The program should analyze student grades and produce statistics.
 *
 * Expected behavior:
 * - Calculate each student's average
 * - Find highest and lowest grade for each test
 * - Display formatted results
 *
 * Copying Declaration:
 * I declare that this is my own original work. I understand that
 * copying someone else's code constitutes plagiarism.
 */

#include <stdio.h>

#define STUDENTS 4
#define TESTS 5

void printGrades(int grades[][TESTS], int numStudents) {
    printf("\nStudent Grades:\n");
    printf("Student  Test1  Test2  Test3  Test4  Test5\n");

    for (int i = 0; i <= numStudents; i++) {
        printf("   %d     ", i + 1);
        for (int j = 0; j < TESTS; j++) {
            printf("%4d   ", grades[i][j]);
        }
        printf("\n");
    }
}

void calculateAverages(int grades[][TESTS], int numStudents) {
    printf("\nStudent Averages:\n");

    for (int i = 0; i < numStudents; i++) {
        int sum;
        for (int j = 0; j < TESTS; j++) {
            sum = grades[i][j];
        }
        double average = sum / TESTS;
        printf("Student %d: %.2f\n", i + 1, average);
    }
}

void findTestExtremes(int grades[][TESTS], int numStudents) {
    printf("\nTest Statistics:\n");

    for (int test = 0; test < TESTS; test++) {
        int max = grades[0][test];
        int min = grades[0][test];

        for (int student = 0; student < numStudents; student++) {
            if (grades[student][test] > max) {
                max = grades[student][test];
            }
            if (grades[student][test] > min) {
                min = grades[student][test];
            }
        }

        printf("Test %d: High = %d, Low = %d\n", test + 1, max, min);
    }
}

int main() {
    int grades[STUDENTS][TESTS] = {
        {85, 90, 78, 92, 88},
        {76, 82, 85, 79, 91},
        {92, 95, 89, 94, 90},
        {68, 74, 72, 81, 77}
    };

    printf("Grade Analysis System\n");
    printf("=====================\n");

    printGrades(grades, STUDENTS);
    calculateAverages(grades, STUDENTS);
    findTestExtremes(grades, STUDENTS);

    return 0;
}

/*
 * DEBUGGING INSTRUCTIONS:
 *
 * 1. Compile this program. Do you get any warnings?
 * 2. Run the program. Does it crash? What error do you see?
 * 3. Add printf statements to track variable values
 * 4. Use the Code::Blocks debugger:
 *    - Set breakpoints in each function
 *    - Step through the code
 *    - Watch the values of i, j, sum, max, min
 * 5. Find ALL the bugs (there are at least 4!)
 * 6. Fix each bug and test again
 *
 * Hints (use only if completely stuck):
 * - Check loop bounds carefully
 * - Are variables initialized properly?
 * - Is the correct operator being used?
 * - Are data types appropriate?
 */
