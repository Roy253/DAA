//decimal to binary conversion using recursion
#include <stdio.h>

void decimalToBinary(int n) {
    if (n == 0) return;
    decimalToBinary(n / 2);
    printf("%d", n % 2);
}
 int main() {
    int decimalNumber;
    printf("Enter a decimal number: ");
    scanf("%d", &decimalNumber);
    printf("Binary representation: ");
    decimalToBinary(decimalNumber);
    printf("\n");
    return 0;
}