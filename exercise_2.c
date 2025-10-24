/*
 * Exercise 2: Seating Chart Manager
 * Difficulty: Medium
 *
 * Name: _______________________
 * Student Number: _____________
 *
 * Description:
 * Create a seating reservation system for a venue with 5 rows and 8 seats.
 * Implement functions to reserve, cancel, and display seats.
 *
 * Copying Declaration:
 * I declare that this is my own original work. I understand that
 * copying someone else's code constitutes plagiarism.
 */

#include <stdio.h>

#define ROWS 5
#define SEATS 8

// TODO: Declare function prototypes
// void initializeChart(...)
// void displayChart(...)
// int reserveSeat(...)
// int cancelReservation(...)


// TODO: Implement initializeChart function
// Initialize all seats to 'E' (empty)


// TODO: Implement displayChart function
// Display the seating chart with row and seat numbers
// Format:
//      1  2  3  4  5  6  7  8
//   1  E  E  X  E  E  E  X  E
//   2  E  E  E  E  E  E  E  E
//   etc.


// TODO: Implement reserveSeat function
// Parameters: chart, row, seat
// Return: 1 if successful, 0 if already reserved or invalid
// Check if seat is valid and available before reserving


// TODO: Implement cancelReservation function
// Parameters: chart, row, seat
// Return: 1 if successful, 0 if already empty or invalid
// Check if seat is valid and reserved before canceling


int main() {
    char seatingChart[ROWS][SEATS];
    int choice, row, seat;

    // TODO: Initialize the seating chart


    printf("Seating Chart Management System\n");
    printf("================================\n\n");

    // TODO: Create a menu loop
    // Options:
    // 1. Reserve seat
    // 2. Cancel reservation
    // 3. Display chart
    // 4. Exit

    while (1) {
        printf("\n1. Reserve seat\n");
        printf("2. Cancel reservation\n");
        printf("3. Display chart\n");
        printf("4. Exit\n");
        printf("\nChoose option: ");

        // TODO: Read user choice


        // TODO: Implement menu logic with switch statement


    }

    return 0;
}
