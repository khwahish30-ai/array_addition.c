#include <stdio.h>

int sumOfDigits(int n){
    return (n % 10) + (n / 10 % 10) + (n / 100);
}

int main() {
    int n;
    printf("enter number: ");
    scanf("%d", &n);
    printf("sum of digits is %d\n", sumOfDigits(n));
    return 0;
}