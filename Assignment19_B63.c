#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function to perform the binary search
int binarySearch(int arr[], int target, int left, int right) {
    while (left <= right) {
        int mid = left + (right - left) / 2;

        // Check if the target is present at the middle
        if (arr[mid] == target)
            return mid;

        // If the target is greater, ignore the left half
        if (arr[mid] < target)
            left = mid + 1;

        // If the target is smaller, ignore the right half
        else
            right = mid - 1;
    }

    // Target was not found
    return -1;
}

// Function to perform the bubble sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int lower = 1, upper = 200, count = 10;
    int target;

    srand(time(0));

    // Generate and display random numbers
    int arr[count];
    printf("The random numbers are: ");
    for (int i = 0; i < count; i++) {
        arr[i] = (rand() % (upper - lower + 1)) + lower;
        printf("%d ", arr[i]);
    }

    // Sort the array using bubble sort
    bubbleSort(arr, count);

    // Get target value from the user
    printf("\nEnter the target value to search: ");
    scanf("%d", &target);

    // Perform binary search
    int result = binarySearch(arr, target, 0, count - 1);

    // Display the result of the binary search
    if (result != -1)
        printf("Target %d found at index %d.\n", target, result);
    else
        printf("Target %d not found in the array.\n", target);

    return 0;
}

