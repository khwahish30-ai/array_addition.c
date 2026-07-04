#include <stdio.h>

int main() {
    int n, oddCount = 0, evenCount = 0;
    printf("enter how many numbers: ");
    scanf("%d", &n);
    for(int i = 0; i <= n; i++){
        if (i % 2 == 0){
            printf("%d is even.\n", i);
            evenCount++;
        }
        else{
            printf("%d is odd.\n", i);
            oddCount++;
        }
    }
    printf("no. of even nums: %d\n", evenCount);
    printf("no. of odd nums: %d\n", oddCount);
    return 0;
}