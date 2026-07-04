#include <stdio.h>

int main() {
    int term1 = 0;
    int term2 = 1;
    int n, x;
    printf("enter till where series needs to be printed: ");
    scanf("%d", &n);
    
    if (n >= 1) printf("%d ", term1);
    if (n >= 2) printf("%d ", term2);
    
    for(int i = 3; i <= n; ++i){
        x = term1 + term2;
        printf("%d ", x);
        term1 = term2;
        term2 = x;
    }
    
    if(n == 1) printf("\nthe nth number in series is: %d\n", 0);
    else printf("\nthe nth number in series is: %d\n", term2);
    return 0;
}