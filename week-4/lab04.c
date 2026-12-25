#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define SIZE 5
// int sumArray(int arr[], int size){
// int sum = 0;
// for (int i = 0; i < size; i++){
//     sum += arr[i];
// }
// return sum;
// }
// int main()
// {
//     int scores[SIZE] = {0};
//     int sum = 0;
//     char line[100];
//     for (int i = 0; i < SIZE; i++){
//         fgets(line, 100, stdin);
//         scores[i] = atoi(line);

//     }
//     sum = sumArray(scores, SIZE);
//     printf("sum = %d\n", sum);
// }

int main(){
    // char line[100];
    // fgets(line , 100, stdin);
    // int len = strlen(line);
    // if (len > 0 && line[len - 1] == '\n'){
    //     line[len - 1] = '\0';
    // }
    // printf("!%s!\n", line);

    int table [2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    printf("%d\n", table[1][1]);
}