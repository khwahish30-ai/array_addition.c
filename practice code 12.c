#include <stdio.h>

void swap(int a, int b) {
    a = a + b;
    b = a - b;
    a = a - b;
    printf("Inside function: a = %d, b = %d\n", a, b);
}

int main() {
    int a = 15, b = 25;
    swap(a, b);
    return 0;
}