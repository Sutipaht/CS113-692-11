#include <stdio.h>
#include <stdlib.h>
int main(){
    char A[4];
    int a;
    int x = 0b1111;
    fgets(A, 4, stdin);
    a = atoi(A);

    printf("Binary number of %d is %d%d%d%d\n", a, x >> 3&((a-8)%2), x>>2&((a-8-4)%2), x>>1&((a-8-4-2)%2), x&(a%2));
}