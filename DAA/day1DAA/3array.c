//wap to read n integers and perform following operations:
//find out the duplicate elements in the array
//most repeated element in the array
#include<stdio.h>
#include<stdlib.h>

int main() {
    int n, i, j, count;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int *arr = (int *)malloc(n * sizeof(int));
    printf("Enter %d integers: ", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find duplicate elements
    printf("Duplicate elements are: ");
    for(i = 0; i < n; i++) {
        count = 0;
        for(j = 0; j < n; j++) {
            if(arr[i] == arr[j] && i != j) {
                count++;
            }
        }
        if(count > 0) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    // Find most repeated element
    int max_count = 0, most_repeated;
    for(i = 0; i < n; i++) {
        count = 0;
        for(j = 0; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }
        if(count > max_count) {
            max_count = count;
            most_repeated = arr[i];
        }
    }
    printf("Most repeated element is: %d\n", most_repeated);
    free(arr);
    return 0;
}