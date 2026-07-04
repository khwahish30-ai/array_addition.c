#include <stdio.h>

int main() {
    int a[10], b[10], c[10], n, m, i;
    printf("enter elements in first array: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    printf("enter elements in second array: ");
    scanf("%d", &m);
    for(i = 0; i < m; i++){
        scanf("%d", &b[i]);
    }
    if (m == n){
        for(int j = 0; j < n; j++){
            c[j] = a[j] + b[j];
            printf("sum of elements is %d\n", c[j]);
        }
    }
    else {
        printf("cannot add\n");
    }
    return 0;
}