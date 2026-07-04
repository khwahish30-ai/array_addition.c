#include <stdio.h>

int sum_of_nat_num(int n) {
    return (n * (n + 1)) / 2;
}

int main() {
    printf("Sum: %d\n", sum_of_nat_num(50));
    return 0;
}