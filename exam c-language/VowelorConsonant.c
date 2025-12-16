#include <stdio.h>

int main(){


    char ch;

    printf("enter any characater\n");

    scanf("%c",&ch);



    switch(ch){

        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':

        printf("Enter character is a vowel");
        break;

        default:
        printf("enter character is a consonant");


    }


    return 0;
}