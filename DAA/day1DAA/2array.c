//given an array of size N, find the prefix sum of array
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculate prefix sum
    int prefix_sum[n];
    prefix_sum[0] = arr[0];
    for (i = 1; i < n; i++) {
        prefix_sum[i] = prefix_sum[i - 1] + arr[i];
    }

    // Print prefix sum
    printf("Prefix sum array:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", prefix_sum[i]);
    }
    printf("\n");

    return 0;
}
