#include <stdio.h>
#include <stdlib.h>
// int factorial(int n){
//     if (n <= 1){
//         return 1;
//     }
//     return n * factorial(n-1);
// }
// int main() {
//     printf("%d\n", factorial(5));
// }
// void printLine(int n){
//     for (int i = 0; i < n ; i++){
//         printf("-");
//     }
// }
//  int main() {
//     char X[5], Y[5];
//     int x, y;

//     fgets(X, 5, stdin);
//     x = atoi(X);
//     fgets(Y, 5, stdin);
//     y = atoi(Y);

//     for (int j = 1; j <= y; j++) {
//         for (int s = 1; s < j; s++) {
//             printf(" ");
//         }
//         for (int i = 1; i <= x; i++) {
//             if (j == 1 || j == y || i == 1 || i == x) {
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }

int main() {
    char buf[32];
    long long a, b;

    fgets(buf, sizeof(buf), stdin);
    a = atoll(buf);
   
    fgets(buf, sizeof(buf), stdin);
    b = atoll(buf);

    long long x = a, y = b;
    while (y != 0) {
        long long r = x % y;
        x = y;
        y = r;
    }
    long long gcd = x;
    long long lcm = (a / gcd) * b;

    printf("GCD: %lld\n", gcd);
    printf("LCM: %lld\n", lcm);

    return 0;
}
