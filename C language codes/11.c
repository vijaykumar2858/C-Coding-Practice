// LECTURE - 11 ---> Theory Lecture ---> See detailed notes in notebook
// Topics Covered :-
// 1. Preprocessor
// 2. Switch case
// 3. DMA( Dynamic Memory Allocation) 
// 4. File Handling

// 1. Preprocessor
// Examples:-
// 1. #include<stdio.h> 
// 2. #include<math.h>
// 3. #include<limits.h>
// 4. #include<stdbool.h>

// Code Example:-
/* #include<stdio.h>
#include<math.h>
#include<limits.h>
int main() {
       float x = sqrt(4);
       float y = cbrt(8);
       printf("%f\n", x);
       printf("%f\n", y);
       int x2 = INT_MAX;
       int x3 = INT_MIN;
       long y2 = LONG_MAX;
       long y3 = LONG_MIN;
       printf("%d\n", x2);
       printf("%d\n", x3);
       printf("%ld\n", y2);
       printf("%ld\n", y3);
       return 0;
} */


// 2. Switch case: Alternative of if else
// Ques 1: WAP to input day number(1-7) & print day of week name using switch case.

// Solution-1 : Using if else
/* #include<stdio.h>
int main() {
       int n;
       printf("Enter a day number(1-7) : ");
       scanf("%d", &n);
       if (n == 1)
              printf("Monday\n");
       else if (n == 2)
              printf("Tuesday\n");
       else if (n == 3)
              printf("Wednesday\n");
       else if (n == 4)
              printf("Thursday\n");
       else if (n == 5)
              printf("Friday\n");
       else if (n == 6)
              printf("Saturday\n");
       else if (n == 7)
              printf("Sunday\n");
       else
              printf("You entered a invalid number\n");
       return 0;
} */

// Solution-2 : Using Switch Statement

// NOTE: case ke sath condition (switch(condition)) ki value likhi zati hai like case 1 means n=1 it is value of n not a serial no. 

/* #include<stdio.h>
int main() {
       int n;
       printf("Enter a day number(1-7) : ");
       scanf("%d", &n);
       switch (n)
       {
       case 1:
              printf("Monday\n");
              break;
       case 2:
              printf("Tuesday\n");
              break;
       case 3: // means n=3
              printf("Wednesday\n");
              break;
       case 4:
              printf("Thursday\n");
              break;
       case 5:
              printf("Friday\n");
              break;
       case 6:
              printf("Saturday\n");
              break;
       case 7:
              printf("Sunday\n");
              break;
       default:
              printf("You entered a invalid number\n");
              break;
       }
       return 0;
} */

// Ques 2: WAP to create a calculator that performs basic arithmatic operations (add, subtract, multiply and divide) Using switch case. The calculator should input two numbers and an operator from user.

/* #include <stdio.h>
int main()
{
       int a;
       scanf("%d", &a);
       char ch;
       scanf("%c", &ch);
       int b;
       scanf("%d", &b);
       switch (ch)
       {
       case '+':
              printf("%d\n", a + b);
              break;
       case '-':
              printf("%d\n", a - b);
              break;
       case '*':
              printf("%d\n", a * b);
              break;
       case '/':
              printf("%f\n", (float)a / b);
              break;
       default:
              printf("Invalid Character");
              break;
       }
       return 0;
} */

// 3. DMA( Dynamic Memory Allocation) 

// Operations for dynamic allocatio // all are used using #include<stdlib.h>
// 1. For memory allocation : malloc(), calloc()
// 2. For memory deallocation : free()
// 3. For memory Re-allocation : realloc()

// 1. Memory allocation --> 
// malloc()
// Synatax: int* ptr=(int*) malloc(100*sizeof(int)); // for 100 Integers 
// Synatax: char* ptr=(char*) malloc(1000*sizeof(char)); // for 1000 Chracters
// calloc()
// Synatax: float* ptr=(float*) calloc(25*sizeof(float)); // for 25 floating nmbers 
// Synatax: char* ptr=(char*) calloc(1000,sizeof(char)); // for 1000 Chracters 

// Ques 3: WAP to take N number of integers as input and display them.
// Solution-1 : Using array
/* #include<stdio.h>
int main() {
       int n;
       printf("Enter the number of interger you want : ");
       scanf("%d", &n);
       int arr[n];
       for (int i = 0;i < n;i++) {
              scanf("%d", &arr[i]);
       }
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       return 0;
} */
// Solution-2 : Using malloc()
/* #include<stdio.h>
#include<stdlib.h>
int main() {
       int n;
       printf("Enter the number of interger you want : ");
       scanf("%d", &n);
       int* ptr = (int*)malloc(n * sizeof(int)); // technically an array created
       int* p = ptr;
       for (int i = 0;i < n;i++) {
              scanf("%d", &(*ptr));
              ptr++;
       }
       for (int i = 0;i < n;i++) {
              printf("%d\n", (*p));
              p++;
       }
       return 0;
} */


// 2. Memory reallocation --> 
// malloc()
// Synatax: realloc(pointer,new-size)
// Example: realloc(ptr,10) // previous size=8

//Code Example:
/* #include<stdio.h>
#include<stdlib.h>
int main() {
       int* ptr = (int*)malloc(10 * 4); // 4 is size of int // 40 bytes allocated
       printf("%p\n", ptr);
       ptr = realloc(ptr, 20 * 4); // total 80 bytes allocated
       printf("%p\n", ptr);

       ptr = realloc(ptr, 2000 * 4);
       printf("%p\n", ptr);

       return 0;
} */

// 3. Memory deallocation --> 
// malloc()
// Synatax: free(pointer-to-heap-address) ///memory allocated
// Example: free(ptr) // memory deallocated

//Code Example:
/* #include<stdio.h>
#include<stdlib.h>
int main() {
       // int* x = NULL;
       // printf("%p\n", x);

       int* ptr = (int*)calloc(10, 4); // 4 is size of int
       int* p = ptr;
       ptr++;
       free(p);

       return 0;
} */

// 4. File Handling:

// 1. Creating a file:
// This code automatically creates a new file with same name given above
/* #include<stdio.h>
int main() {
       FILE* ptr = fopen("vijay.txt", "w");
       return 0;
} */

// 2. Opening a file:
// Syntax: fopen(<filename or path>, <opening-mode>);

/* int main() {
#include<stdio.h>
       FILE* ptr = fopen("text.txt", "w");
       return 0;
} */

// 3. Reading from a file:
// Syntax: fgets(<character-array>,<maximum-byte-size>, <file-pointer>);

/* #include<stdio.h>
int main() {
       FILE* ptr = fopen("text.txt", "r");
       char str[100];

       // if (fgets(str, 100, ptr) != NULL)
       //        printf("%s", str);
       // Using if --> Only print first line of whole text file

       while (fgets(str, 100, ptr) != NULL)
              printf("%s", str);
       // Using while --> it prints the whole text file context

       return 0;
} */

// 4. Writing to a file:
// Syntax: fputs(<character-array>, <file-pointer>);

/* #include<stdio.h>
int main() {
       FILE* ptr = fopen("vijay.txt", "w");
       // it opens vijay.txt file if already created otherwise it will create first the file with same name & then opens it
       char str[] = "Aim to DSA"; // this line write this text into the file 
       fputs(str, ptr);
       fclose(ptr);
       return 0;
} */

// 5. Closing a file:
// Syntax: fclose(<file-pointer>);

// NOTE: you must always close a file after you are done with it.