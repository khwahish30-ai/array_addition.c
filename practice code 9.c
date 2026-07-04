#include <stdio.h>

int greatest(int a, int b, int c) {
    if (a >= b && a >= c) return a;
    if (b >= a && b >= c) return b;
    else return c;
}

int main() {
    printf("Greatest: %d\n", greatest(78, 3, 4592));
    return 0;
}