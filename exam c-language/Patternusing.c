#include <stdio.h>


int main(){


    int i,j;
    int num = 10;

    for(int i=1; i<=5;i++){

        for(j=1;j<=i;j++){

            printf("%d ",num*num);
        }

        printf("\n");
        num--;
    }


    return 0;
}