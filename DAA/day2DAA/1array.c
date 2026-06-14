//write a function to rotate right (p1,p2) right an array for first p2 elements by 1 position using EXCHANGE (p,q) function that swaps/exchange the numbers p & q. parameter p1 be the starting address of the array and p2 be the number of elements to be rotated

#include <stdio.h>
void exchange(int *p, int *q) {
    int temp = *p;
    *p = *q;
    *q = temp;
}

void rotate_right(int *p1, int p2) {
    if (p2 <= 1) return; 

 
    int last = *(p1 + p2 - 1);

   
    for (int i = p2 - 1; i > 0; i--) {
        exchange(p1 + i, p1 + i - 1);
    }

   
    *p1 = last;
}
int main() {
    int n;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    rotate_right(arr, n);

    printf("Array after rotation:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

