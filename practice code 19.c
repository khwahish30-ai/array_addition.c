#include <stdio.h>

void perfectNumber(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }
    if (sum == n) printf("%d is a perfect number\n", n);
    else printf("%d is not a perfect number\n", n);
}

int main() {
    int n;
    printf("enter number: ");
    scanf("%d", &n);
    perfectNumber(n);
    return 0;
}