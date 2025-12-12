#include <stdio.h>

// Linear search
int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i; // Key found at index i
        }
    }
    return -1; // Key not found
}

// Binary search (requires sorted array)
int binarySearch(int arr[], int low, int high, int key) {
    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key) {
            return mid; // Key found at index mid
        }
        else if (arr[mid] < key) {
            low = mid + 1; // Key may be in the right half
        }
        else {
            high = mid - 1; // Key may be in the left half
        }
    }
    return -1; // Key not found
}

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int key = 23;

    // Linear search
    int linearResult = linearSearch(arr, n, key);
    if (linearResult != -1) {
        printf("Linear search: Key found at index %d\n", linearResult);
    } else {
        printf("Linear search: Key not found\n");
    }

    // Binary search
    int binaryResult = binarySearch(arr, 0, n - 1, key);
    if (binaryResult != -1) {
        printf("Binary search: Key found at index %d\n", binaryResult);
    } else {
        printf("Binary search: Key not found\n");
    }

    return 0;
}


