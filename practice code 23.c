#include <stdio.h>

int main() {
    int n, i = 0, oddCount = 0, evenCount = 0;
    printf("enter how many numbers: ");
    scanf("%d", &n); 
    
    while (i <= n) { 
        if (i % 2 == 0) {
            printf("%d is even.\n", i);
            evenCount++;
        }
        else {
            printf("%d is odd.\n", i);
            oddCount++;
        }
        i++;
    }
    
    printf("no. of even nums: %d\n", evenCount);
    printf("no. of odd nums: %d\n", oddCount);
    
    return 0;
}