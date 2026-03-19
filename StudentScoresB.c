#include <stdio.h>

#define NUM_STUDENTS 5

int main() {
    int scores[NUM_STUDENTS];
    int sum = 0;
    double average;

    printf("Enter %d student scores:\n", NUM_STUDENTS);

    for (int i = 0; i < NUM_STUDENTS; i++) {
        printf("Score %d: ", i + 1);
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < NUM_STUDENTS; i++) {
        sum += scores[i];
    }

    average = (double)sum / NUM_STUDENTS;

    printf("\nIndividual Scores:\n");
    for (int i = 0; i < NUM_STUDENTS; i++) {
        printf("Student %d: %d\n", i + 1, scores[i]);
    }

    printf("\nSum: %d\n", sum);
    printf("Average: %.2lf\n", average);

    return 0;
}