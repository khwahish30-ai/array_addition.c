#include <stdio.h>

int main() {
    int rows;
    printf("Enter half of number of rows: ");
    scanf("%d", &rows);
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j < i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= (2 * (rows - i)) + 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    for (int i = 2; i <= rows; i++) {
        for (int j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for (int k = 1; k <= (2 * i) - 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}