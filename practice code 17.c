#include <stdio.h>

int reverse(int n){
    return (n % 10 * 100) + (n / 10 % 10 * 10) + (n / 100);
}

int palindrome(int n){
    if (n == reverse(n)){
        printf("%d is a palindrome.\n", n);
        return 0;
    }
    else {
        printf("%d is not a palindrome.\n", n);
        return 0;
    }
}

int main() {
    int n;
    printf("enter number: ");
    scanf("%d", &n);
    palindrome(n);
    return 0;
}