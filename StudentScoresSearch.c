#include <stdio.h>

#define NUM_STUDENTS 5

int linearSearch(int scores[], int size, int target);
int countAboveThreshold(int scores[], int size, int threshold);

int main() {
    int scores[NUM_STUDENTS];

    for (int i = 0; i < NUM_STUDENTS; i++) {
        scanf("%d", &scores[i]);
    }

    int target;
    printf("Enter score to search: ");
    scanf("%d", &target);

    int index = linearSearch(scores, NUM_STUDENTS, target);

    if (index != -1)
        printf("Found at position %d\n", index + 1);
    else
        printf("Not found\n");

    printf("Above 80: %d\n", countAboveThreshold(scores, NUM_STUDENTS, 80));

    return 0;
}

int linearSearch(int scores[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (scores[i] == target)
            return i;
    }
    return -1;
}

int countAboveThreshold(int scores[], int size, int threshold) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (scores[i] > threshold)
            count++;
    }
    return count;
}