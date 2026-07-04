#include <stdio.h>

int countDigits(long long n){
    if (n < 0) n = -n;
    if (n < 10) return 1;
    else return 1 + countDigits(n / 10);
}

int main() {
    long long n;
    printf("enter number: ");
    scanf("%lld", &n);
    int count = countDigits(n);
    printf("num of digits is %d\n", count);
    return 0;
}