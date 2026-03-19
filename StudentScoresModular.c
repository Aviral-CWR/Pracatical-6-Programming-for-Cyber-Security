#include <stdio.h>

#define NUM_STUDENTS 5

void readScores(int scores[], int size);
int calculateSum(int scores[], int size);
double calculateAverage(int scores[], int size);
int findMaximum(int scores[], int size);
int findMinimum(int scores[], int size);
void displayScores(int scores[], int size);
void displayStatistics(int scores[], int size);

int main() {
    int scores[NUM_STUDENTS];

    readScores(scores, NUM_STUDENTS);
    displayScores(scores, NUM_STUDENTS);
    displayStatistics(scores, NUM_STUDENTS);

    return 0;
}

void readScores(int scores[], int size) {
    for (int i = 0; i < size; i++) {
        scanf("%d", &scores[i]);
    }
}

int calculateSum(int scores[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += scores[i];
    return sum;
}

double calculateAverage(int scores[], int size) {
    return (double)calculateSum(scores, size) / size;
}

int findMaximum(int scores[], int size) {
    int max = scores[0];
    for (int i = 1; i < size; i++)
        if (scores[i] > max) max = scores[i];
    return max;
}

int findMinimum(int scores[], int size) {
    int min = scores[0];
    for (int i = 1; i < size; i++)
        if (scores[i] < min) min = scores[i];
    return min;
}

void displayScores(int scores[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", scores[i]);
}

void displayStatistics(int scores[], int size) {
    printf("\nSum: %d", calculateSum(scores, size));
    printf("\nAverage: %.2lf", calculateAverage(scores, size));
    printf("\nMax: %d", findMaximum(scores, size));
    printf("\nMin: %d", findMinimum(scores, size));
}