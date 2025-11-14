#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to perform sequential search in an array
int sequentialSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i; // Return the index if target is found
        }
    }
    return -1; // Return -1 if target is not found
}

int main() {
    int lower = 1, upper = 200, count = 10;
    int target;

    srand(time(0));

    int randomNumbers[count];

    printf("The random numbers are: ");
    for (int i = 0; i < count; i++) {
        randomNumbers[i] = (rand() % (upper - lower + 1)) + lower;
        printf("%d ", randomNumbers[i]);
    }

    printf("\nEnter the target value to search: ");
    scanf("%d", &target);

    int result = sequentialSearch(randomNumbers, count, target);

    if (result != -1) {
        printf("Target value %d found at index %d.\n", target, result);
    } else {
        printf("Target value %d not found in the array.\n", target);
    }

    return 0;
}

