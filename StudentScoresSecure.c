/* StudentScoresSecure.c
   Practical 6 - Secure Array Operations
   @author ROGER
*/

#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

#define NUM_STUDENTS 5
#define MAX_STUDENTS 100
#define MIN_SCORE 0
#define MAX_SCORE 100
#define MAX_ATTEMPTS 3

// Function declarations
bool validateScore(int score);
bool validateArrayParams(int scores[], int size);
bool readSingleScore(int *score);
bool readScores(int scores[], int size);
int calculateSum(int scores[], int size);
double calculateAverage(int scores[], int size);
int findMaximum(int scores[], int size);
int findMinimum(int scores[], int size);
void displayScores(int scores[], int size);
void displayStatistics(int scores[], int size);

// Sorting functions
bool swapElements(int scores[], int size, int index1, int index2);
bool sortScoresAscending(int scores[], int size);

int main() {
    int scores[NUM_STUDENTS];

    // Validate array size
    if (NUM_STUDENTS <= 0 || NUM_STUDENTS > MAX_STUDENTS) {
        printf("Error: Invalid number of students.\n");
        return 1;
    }

    // Read scores securely
    if (!readScores(scores, NUM_STUDENTS)) {
        printf("Error: Failed to read scores.\n");
        return 1;
    }

    // Display scores
    displayScores(scores, NUM_STUDENTS);

    // Display statistics
    displayStatistics(scores, NUM_STUDENTS);

    // Sorting
    printf("\nSorting scores...\n");
    if (sortScoresAscending(scores, NUM_STUDENTS)) {
        printf("Sorted Scores:\n");
        displayScores(scores, NUM_STUDENTS);
    } else {
        printf("Error: Sorting failed.\n");
        return 1;
    }

    return 0;
}

// Validate score range
bool validateScore(int score) {
    return (score >= MIN_SCORE && score <= MAX_SCORE);
}

// Validate array parameters
bool validateArrayParams(int scores[], int size) {
    if (scores == NULL) {
        printf("Error: NULL array pointer.\n");
        return false;
    }

    if (size <= 0 || size > MAX_STUDENTS) {
        printf("Error: Invalid array size.\n");
        return false;
    }

    return true;
}

// Read a single score safely
bool readSingleScore(int *score) {
    if (score == NULL) return false;

    if (scanf("%d", score) != 1) {
        while (getchar() != '\n'); // clear buffer
        return false;
    }

    if (!validateScore(*score)) return false;

    return true;
}

// Read all scores securely
bool readScores(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return false;

    printf("Enter %d student scores (0-100):\n", size);

    for (int i = 0; i < size; i++) {
        int attempts = 0;
        bool valid = false;

        while (attempts < MAX_ATTEMPTS && !valid) {
            printf("Score %d: ", i + 1);

            if (!readSingleScore(&scores[i])) {
                attempts++;
                printf("Invalid input! ");

                if (attempts < MAX_ATTEMPTS) {
                    printf("Try again (%d attempts left)\n", 
                           MAX_ATTEMPTS - attempts);
                }
            } else {
                valid = true;
            }
        }

        if (!valid) {
            printf("Too many invalid attempts.\n");
            return false;
        }
    }
    return true;
}

// Calculate sum safely
int calculateSum(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return -1;

    int sum = 0;

    for (int i = 0; i < size; i++) {
        if (sum > INT_MAX - scores[i]) {
            printf("Overflow error.\n");
            return -1;
        }
        sum += scores[i];
    }

    return sum;
}

// Calculate average
double calculateAverage(int scores[], int size) {
    int sum = calculateSum(scores, size);
    if (sum < 0) return -1;
    return (double)sum / size;
}

// Find max
int findMaximum(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return -1;

    int max = scores[0];

    for (int i = 1; i < size; i++) {
        if (scores[i] > max) max = scores[i];
    }

    return max;
}

// Find min
int findMinimum(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return -1;

    int min = scores[0];

    for (int i = 1; i < size; i++) {
        if (scores[i] < min) min = scores[i];
    }

    return min;
}

// Display scores
void displayScores(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return;

    printf("\nStudent Scores:\n");
    for (int i = 0; i < size; i++) {
        printf("Student %d: %d\n", i + 1, scores[i]);
    }
}

// Display statistics
void displayStatistics(int scores[], int size) {
    printf("\nStatistics:\n");

    printf("Sum: %d\n", calculateSum(scores, size));
    printf("Average: %.2lf\n", calculateAverage(scores, size));
    printf("Highest: %d\n", findMaximum(scores, size));
    printf("Lowest: %d\n", findMinimum(scores, size));
}

// Swap elements securely
bool swapElements(int scores[], int size, int i, int j) {
    if (!validateArrayParams(scores, size)) return false;

    if (i < 0 || i >= size || j < 0 || j >= size) {
        printf("Swap index error.\n");
        return false;
    }

    int temp = scores[i];
    scores[i] = scores[j];
    scores[j] = temp;

    return true;
}

// Secure bubble sort
bool sortScoresAscending(int scores[], int size) {
    if (!validateArrayParams(scores, size)) return false;

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {

            if (scores[j] > scores[j + 1]) {
                if (!swapElements(scores, size, j, j + 1)) {
                    return false;
                }
            }
        }
    }

    return true;
}