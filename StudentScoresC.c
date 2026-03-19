#include <stdio.h>

#define NUM_STUDENTS 5

int main() {
    int scores[NUM_STUDENTS];
    int sum = 0;
    double average;

    printf("Enter %d student scores:\n", NUM_STUDENTS);

    for (int i = 0; i < NUM_STUDENTS; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    average = (double)sum / NUM_STUDENTS;

    int max = scores[0];
    int min = scores[0];

    for (int i = 1; i < NUM_STUDENTS; i++) {
        if (scores[i] > max) max = scores[i];
        if (scores[i] < min) min = scores[i];
    }

    printf("\nAverage: %.2lf\n", average);
    printf("Highest: %d\n", max);
    printf("Lowest: %d\n", min);

    return 0;
}