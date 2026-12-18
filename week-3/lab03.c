#include <stdio.h>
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
int main(){
    char n[10];
    int num;
    fgets(n, 10, stdin);
    num = atoi(n);
    for (num ; num >= 0; num--){
        printf("%d\n", num);
    }
}