# C Language Programs Collection

This repository contains basic **C language programs** commonly asked in exams and viva. Each program includes a short description, source code, and sample output.

---

## 🔹 Program 1: Find Smallest Element in an Array

### 📌 Description

This program reads `n` elements from the user and finds the **smallest element** in the array.

### 💻 Code

```c
#include <stdio.h>

int main(){

    int a[100],n,i;
    int min;

    printf("Enter number of elements");
    scanf("%d",&n);

    printf("Enter %d element\n",n);
    for(i=0; i<n;i++){
        scanf("%d",&a[i]);
    }

    min = a[0];

    for(i=1;i<n;i++){
        if(a[i]<min){
            min = a[i];
        }
    }

    printf("smallest element=%d",min);

    return  0;
}
```

### 🖥️ Output (Example)

```
Enter number of elements: 5
Enter 5 element
4 7 1 9 3
smallest element = 1
```

---

## 🔹 Program 2: Print Square Pattern Using Loop

### 📌 Description

This program prints the **square of a number** in a pattern format using nested loops.

### 💻 Code

```c
#include <stdio.h>

int main(){

    int i,j;
    int num = 10;

    for(i=1; i<=5;i++){
        for(j=1;j<=i;j++){
            printf("%d ",num*num);
        }
        printf("\n");
        num--;
    }

    return 0;
}
```

### 🖥️ Output

```
100
81 81
64 64 64
49 49 49 49
36 36 36 36 36
```

---

## 🔹 Program 3: Reverse a Number Using Function

### 📌 Description

This program uses a **user-defined function** to reverse a given number.

### 💻 Code

```c
#include <stdio.h>

void reverse(int num);

int main(){

    int n;

    printf("Enter a 3 digit number\n");
    scanf("%d",&n);

    reverse(n);

    return 0;
}

void reverse(int num){
    int r,rev=0;

    while(num !=0){
        r = num % 10;
        rev = rev * 10 + r;
        num = num / 10;
    }

    printf("reverse number = %d",rev);
}
```

### 🖥️ Output

```
Enter a 3 digit number
123
reverse number = 321
```

---

## 🔹 Program 4: Square of Array Elements Using Pointer

### 📌 Description

This program calculates the **square of array elements** using a pointer.

### 💻 Code

```c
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
```

### 🖥️ Output

```
square of array element
4 9 16 25 36
```

---

## 🔹 Program 5: Check Vowel or Consonant Using Switch Case

### 📌 Description

This program checks whether the entered character is a **vowel or consonant** using a switch statement.

### 💻 Code

```c
#include <stdio.h>

int main(){

    char ch;

    printf("enter any character\n");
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
            printf("Entered character is a vowel");
            break;
        default:
            printf("Entered character is a consonant");
    }

    return 0;
}
```

### 🖥️ Output

```
enter any character
a
Entered character is a vowel
```

---

