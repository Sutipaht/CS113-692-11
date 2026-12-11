#include <stdio.h>
#include <stdlib.h>
int main()
{
    char stck_str[4], cost_str[10];
    int stck, percent, used;
    float cost;

    fgets(stck_str, 4, stdin);
    fgets(cost_str, 10, stdin);

    stck = atoi(stck_str);
    cost = atoi(cost_str);

    if (stck == 1){
        percent = 10;
        used = 1;
    }else if (stck == 2){
        percent = 15;
        used = 2;

    }else if (stck >= 3 && stck <= 5){
        percent = 20;
        used = 3;
    }else if (stck >= 6 && stck <= 8){
        percent = 30;
        used = 6;
    }else if (stck >= 9){
        percent = 40;
        used = 9;
    }
    printf("You get %d percents discount.\n", percent);
    printf("Total amount due is %.2f Baht.\n", cost - cost*percent/100);
    printf("And you have %d stickers left.\n", stck-used);

}