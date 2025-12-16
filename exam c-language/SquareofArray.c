#include <stdio.h>

int main(){

int a[5]={2,3,4,5,6};

int *p;
int i;

p = a;

printf("square of array element\n");


for(i=0; i<5;i++){

    printf("%d ",(*p)*(*p));
    p++;
}


    return 0;
}