#include <stdio.h>

int Prime(int n, int i) {
    if (i * i > n) return 1;
    if (n % i == 0) return 0;
    else return Prime(n, i + 1);
}

int prime(int n) {
    if (n <= 1) return 0;
    else return Prime(n, 2);
}

void range(int start, int end) {
    for (int i = start; i <= end; i++) {
        if (prime(i)) printf("%d ", i);
    }
    printf("\n");
}

int main() {
    int start, end;
    printf("enter start and end of range: ");
    scanf("%d%d", &start, &end);
    printf("Prime nums between %d and %d: ", start, end);
    range(start, end);
    return 0;
}