#include <stdio.h>

void swapNumTemp(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("Inside function: a = %d, b = %d\n", a, b);
}

int main(){
    int a = 10, b = 20;
    printf("Before swap: a = %d, b = %d\n", a, b);
    swapNumTemp(a, b);
    return 0;
}