//* LA MADRID, KEIRA LEIGH C. *//
//* SECTION: B182 *//
//* COURSE: CC101 *//

#include "stdio.h"

#define SIZE 6 // Number of scores to read and analyze

int main() {
    int LaMadrid[SIZE];              // Array storing the entered scores
    int sum = 0;                     // Running total of scores
    int highest, lowest;             // Highest and lowest score values
    int highIndex = 0, lowIndex = 0; // Indices of the highest and lowest scores
    int count = 0;                   // Number of scores strictly above the average
    double average;                  // Floating-point mean of the scores

    printf("Enter 6 scores: ");

    // Read all scores and accumulate their sum
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &LaMadrid[i]);
        sum += LaMadrid[i];
    }

    // Cast sum to double so division isn't truncated to an integer
    average = (double)sum / SIZE;
    // Seed highest/lowest with the first element (indices already default to 0)
    highest = LaMadrid[0];
    lowest = LaMadrid[0];

    // Scan remaining elements to update extremes and their positions
    for (int i = 1; i < SIZE; i++) {
        if (LaMadrid[i] > highest) {
            highest = LaMadrid[i];
            highIndex = i;
        }

        if (LaMadrid[i] < lowest) {
            lowest = LaMadrid[i];
            lowIndex = i;
        }
    }
    // Count scores that exceed the computed average
    for (int i = 0; i < SIZE; i++) {
        if (LaMadrid[i] > average) {
            count++;
        }
    }
    // Print summary statistics
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highIndex);
    printf("Lowest: %d at index %d\n", lowest, lowIndex);
    printf("Scores above average: %d\n", count);

    return 0;
}