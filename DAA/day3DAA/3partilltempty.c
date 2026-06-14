// given two sorted array A & B where array A is full and B is partially empty and the no. of empty slots in array B are just enough to accommodate all elements of array A write a user defined function in order to merge the arrays to fill the array B
#include <stdio.h>

void mergeArrays(int A[], int B[], int m, int n) {
    int i = m - 1;        // Last index of A
    int j = n - 1;        // Last valid index of B
    int k = m + n - 1;    // Last index of merged B

    while (i >= 0 && j >= 0) {
        B[k--] = (A[i] > B[j]) ? A[i--] : B[j--];
    }

    while (i >= 0) {
        B[k--] = A[i--];
    }
}

int main() {
    int m, n;
    printf("Enter size of A: ");
    scanf("%d", &m);
    int A[m];
    printf("Enter %d sorted elements of A:\n", m);
    for (int i = 0; i < m; i++) scanf("%d", &A[i]);

    printf("Enter number of valid elements in B: ");
    scanf("%d", &n);
    int B[m + n];  // total size of B
    printf("Enter %d sorted elements of B:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &B[i]);

    mergeArrays(A, B, m, n);

    printf("Merged B: ");
    for (int i = 0; i < m + n; i++) printf("%d ", B[i]);
    printf("\n");

    return 0;
}
