// wap in c to implement binary search for the following array 2 5 8 13 17 33 39 52 72 91 the key to be searched is 33 write the program using both itirative and recurrsive method
#include <stdio.h>
#include <stdbool.h>
void binarySearchIterative(int arr[], int size, int key) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) {
            printf("Element found at index %d\n", mid);
            return;
        }
        if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    printf("Element not found\n");
}

bool binarySearchRecursive(int arr[], int left, int right, int key) {
    if (left > right) {
        return false;
    }
    int mid = left + (right - left) / 2;
    if (arr[mid] == key) {
        printf("Element found at index %d\n", mid);
        return true;
    }
    if (arr[mid] < key) {
        return binarySearchRecursive(arr, mid + 1, right, key);
    }
    return binarySearchRecursive(arr, left, mid - 1, key);
}
int main() {
    int arr[] = {2, 5, 8, 13, 17, 33, 39, 52, 72, 91};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 33;

    printf("Iterative Binary Search:\n");
    binarySearchIterative(arr, size, key);

    printf("Recursive Binary Search:\n");
    if (!binarySearchRecursive(arr, 0, size - 1, key)) {
        printf("Element not found\n");
    }

    return 0;
}