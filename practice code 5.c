#include <stdio.h>

int main() {
    int rows;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        int n = i;
        for(int j = 1; j <= i; j++){
            printf("%d", n);
            n++;
        }
        n = n - 2;
        for (int j = 1; j <= i - 1; j++) {
            printf("%d", n);
            n--;
        }
        printf("\n");
    }
    return 0;
}