#include <stdio.h>

// Structure for items
struct Item {
    float weight, profit, ratio;
};

// Function to swap two items
void swap(struct Item *a, struct Item *b) {
    struct Item temp = *a;
    *a = *b;
    *b = temp;
}

// Heapify function for heap sort (max heap based on ratio)
void heapify(struct Item arr[], int n, int i) {
    int largest = i;           // Initialize largest as root
    int left = 2 * i + 1;      // left child
    int right = 2 * i + 2;     // right child

    // If left child is larger than root
    if (left < n && arr[left].ratio > arr[largest].ratio)
        largest = left;

    // If right child is larger than largest so far
    if (right < n && arr[right].ratio > arr[largest].ratio)
        largest = right;

    // If largest is not root
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}

// Heap sort function
void heapSort(struct Item arr[], int n) {
    // Build heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extract elements one by one
    for (int i = n - 1; i >= 0; i--) {
        swap(&arr[0], &arr[i]);
        heapify(arr, i, 0);
    }
}

// Fractional Knapsack function
float fractionalKnapsack(struct Item arr[], int n, float capacity) {
    float totalProfit = 0.0;

    // Traverse items sorted by ratio
    for (int i = n - 1; i >= 0; i--) {  // descending order after heapsort
        if (arr[i].weight <= capacity) {
            // Take full item
            totalProfit += arr[i].profit;
            capacity -= arr[i].weight;
        } else {
            // Take fraction of item
            totalProfit += arr[i].ratio * capacity;
            break;
        }
    }

    return totalProfit;
}

int main() {
    int n;
    float capacity;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item items[n];

    printf("Enter weight and profit of each item:\n");
    for (int i = 0; i < n; i++) {
        printf("Item %d (weight profit): ", i + 1);
        scanf("%f %f", &items[i].weight, &items[i].profit);
        items[i].ratio = items[i].profit / items[i].weight;
    }

    printf("Enter knapsack capacity: ");
    scanf("%f", &capacity);

    // Sort items by ratio using heap sort
    heapSort(items, n);

    float maxProfit = fractionalKnapsack(items, n, capacity);

    printf("\nMaximum Profit = %.2f\n", maxProfit);

    return 0;
}