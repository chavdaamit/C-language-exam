# 📘 C Array Programs – README

This repository contains **basic C programs on arrays and 2D arrays**, useful for beginners. Each program is explained briefly and includes **sample input and output**.

---

## 🔹 Program 1: Find Largest Element in 3×3 Matrix

### 📌 Description

This program:

* Takes **9 values** from the user
* Stores them in a **3×3 matrix**
* Finds and prints the **largest element**

### 💻 Code

```c
#include <stdio.h>

int main() {

    int a[3][3];

    printf("Enter 9 values:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int largest = a[0][0];

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(a[i][j] > largest) {
                largest = a[i][j];
            }
        }
    }

    printf("Largest = %d", largest);

    return 0;
}
```

### ▶ Sample Input

```
1 5 3
7 2 9
4 6 8
```

### 🖨 Sample Output

```
Largest = 9
```

---

## 🔹 Program 2: Print Negative Numbers from 1D Array

### 📌 Description

This program:

* Takes size of array from user
* Accepts array elements
* Prints **only negative numbers**

### 💻 Code

```c
#include <stdio.h>

int main() {

    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter %d values:\n", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Negative numbers: ");

    for(int i = 0; i < n; i++) {
        if(a[i] < 0) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
```

### ▶ Sample Input

```
Enter size of array: 6
Enter values:
4 -2 7 -9 1 -5
```

### 🖨 Sample Output

```
Negative numbers: -2 -9 -5
```

---

## 🔹 Program 3: Sum of Specific Row and Column in 3×3 Matrix

### 📌 Description

This program:

* Takes **3×3 matrix input**
* Prints values and **sum of a selected row**
* Prints values and **sum of a selected column**

### 💻 Code

```c
#include <stdio.h>

int main() {

    int a[3][3];

    printf("Enter 9 values:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &a[i][j]);
        }
    }

    int r;
    printf("Enter row number: ");
    scanf("%d", &r);

    int rowSum = 0;
    printf("Values of row %d: ", r);
    for(int j = 0; j < 3; j++){
        printf("%d ", a[r][j]);
        rowSum += a[r][j];
    }
    printf("\nSum of row %d: %d\n", r, rowSum);

    int c;
    printf("Enter column number: ");
    scanf("%d", &c);

    int colSum = 0;
    printf("Values of column %d: ", c);
    for(int i = 0; i < 3; i++){
        printf("%d ", a[i][c]);
        colSum += a[i][c];
    }
    printf("\nSum of column %d: %d\n", c, colSum);

    return 0;
}
```

### ▶ Sample Input

```
1 2 3
4 5 6
7 8 9
Row: 1
Column: 2
```

### 🖨 Sample Output

```
Values of row 1: 4 5 6
Sum of row 1: 15
Values of column 2: 3 6 9
Sum of column 2: 18
```

---

## 🔹 Program 4: Display 3×3 Matrix

### 📌 Description

This program:

* Takes **3×3 matrix input**
* Prints the matrix in **row-column format**

### 💻 Code

```c
#include <stdio.h>

int main() {

    int a[3][3];

    printf("Enter 9 values:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matrix Output:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
```

### ▶ Sample Input

```
1 2 3
4 5 6
7 8 9
```

### 🖨 Sample Output

```
1 2 3
4 5 6
7 8 9
```

---

