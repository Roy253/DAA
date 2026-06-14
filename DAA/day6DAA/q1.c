//give a c language code for fractional knapsack problem using mergesort for all three cases decreasing profit, increasing weight,decresing  profit and weight ratio ba taking items weight and profit as user input
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>
#define MAX 100
struct Item {
    int weight;
    int profit;
    float ratio;
};
struct Item items[MAX];
int n;
void merge(int left, int mid, int right, int caseType) {
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    struct Item L[n1], R[n2];

    for (i = 0; i < n1; i++)
        L[i] = items[left + i];
    for (j = 0; j < n2; j++)
        R[j] = items[mid + 1 + j];

    i = 0;
    j = 0;
    k = left;

    while (i < n1 && j < n2) {
        bool condition = false;
        if (caseType == 1) // Decreasing profit
            condition = L[i].profit >= R[j].profit;
        else if (caseType == 2) // Increasing weight
            condition = L[i].weight <= R[j].weight;
        else if (caseType == 3) // Decreasing profit/weight ratio
            condition = L[i].ratio >= R[j].ratio;

        if (condition) {
            items[k] = L[i];
            i++;
        } else {
            items[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        items[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        items[k] = R[j];
        j++;
        k++;
    }
}
void mergeSort(int left, int right, int caseType) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSort(left, mid, caseType);
        mergeSort(mid + 1, right, caseType);
        merge(left, mid, right, caseType);
    }
}
float fractionalKnapsack(int capacity) {

    float totalProfit = 0.0; 
    for (int i = 0; i < n; i++) {
        if (capacity <= 0)
      break;
        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            totalProfit += items[i].profit;
        } else {
            totalProfit += items[i].profit * ((float)capacity / items[i].weight);
            capacity = 0;
        }
    }
    return totalProfit;
}
int main() {
    int capacity, caseType;
    printf("Enter the number of items: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter weight and profit of item %d: ", i + 1);
        scanf("%d %d", &items[i].weight, &items[i].profit);
        items[i].ratio = (float)items[i].profit / items[i].weight;
    }
    printf("Enter the capacity of knapsack: ");
    scanf("%d", &capacity);
    printf("Choose sorting case:\n1. Decreasing profit\n2. Increasing weight\n3. Decreasing profit/weight ratio\n");
    scanf("%d", &caseType);
    mergeSort(0, n - 1, caseType);
    float maxProfit = fractionalKnapsack(capacity);
    printf("Maximum profit in Knapsack = %.2f\n", maxProfit);
    return 0;
}