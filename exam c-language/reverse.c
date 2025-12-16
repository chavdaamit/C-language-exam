#include <stdio.h>

    void reverse(int num);

int  main(){

    int n;


    printf("Entet a 3 digit number\n");
    scanf("%d",&n);

    reverse(n);
    
    
    return 0;
}

void reverse(int num){
    int r,rev=0;

    while(num !=0){

        r=num%10;

        rev=rev*10+r;
        num =num/10;

    }

printf("reverse number =%d",rev);


}