#include <stdio.h>
#include <math.h>

int armstrongNumMethod(int n){
    int armsTrong = (int)pow(n / 100, 3) + pow((n % 100) / 10, 3) + pow(n % 10, 3);
    return armsTrong;
}

int main(){
    int num = 370;
    int armstrongNum = armstrongNumMethod(num);
    if(armstrongNum == num) {
        printf("The num %d is an Armstrong Number.\n", num);
    } else {
        printf("The num %d is not an Armstrong Number.\n", num);
    }
    return 0;
}