#include <stdio.h>

int Prime(int n, int i) {
    if (i * i > n) return 1;
    if (n % i == 0) return 0;
    else return Prime(n, i + 1);
}

int prime(int n) {
    if (n <= 1) return 0;
    return Prime(n, 2);
}

int main() {
    printf("Is 17 Prime?: %d\n", prime(17));
    return 0;
}