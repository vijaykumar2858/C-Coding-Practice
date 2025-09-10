// LECTURE - 9 STRINGS (Chararcter array/ array of characters)

// PART -1 BASICS CONCEPT

//declaration of string
//char str[7]; //we can declare more than need but not less 

//initilisation of string
/* char str[5] = { 'h','e','l','l','o',' ','w','o','r','l','d' }; //Type 1 : individual char in single quot with size
char str[] = { 'h','e','l','l','o' };  //Type 2 : individual character without size
char str[6] = { "hello" };  //Type 3 : all character in double quot with size // size=6 kyuki default null char size is included
char str[ ] = { "hello" };  //Type 4 : all character without size

char str[11] = { 'h','e','l','l','o',' ','w','o','r','l','d' };  //size=11 because space is also considered
// NOTE: Type 3 all character in double quot me null char ka size add krna complusory hai
 */


 // INPUT AND OUTPUT WITH LOOP
/* #include<stdio.h>

int main() {
    char str[11];
    for (int i = 0;i < 11;i++) {
        scanf("%c", &str[i]); //taking input with scanf
    }
    for (int i = 0;i < 11;i++) {
        printf("%c", str[i]); // printing output with printf
    }
} */


// INPUT AND OUTPUT WITHOUT LOOP using gets() & puts() functions

/* #include<stdio.h>

int main() {
    char str[] = "college Wallah is best";
    printf("%s", str); // print whole string/sentence // printing output
    char arr[40];
    // scanf("%s",&str[i]); // for input as individual character
    scanf("%s", str); // for input as string
    printf("the input was: %s", str); // only first word will taken as input/ and printing
    // NOTE: & sign is not used for taking input string but

} */

/* #include<stdio.h>
#include<string.h>
int main() {
    char arr[40];
    scanf("%[^\n]s", arr); // for input as whole string/sentence //Type-1
    printf("%s", arr);
} */

/* #include<stdio.h>
#include<string.h>
int main() {
    char str[20];
    gets(str); // for input as whole string/sentence //Type-2
    puts(str); // printing outut
    puts("\ni am fine"); // used same as printf also but for string

} */

//PART-2 Quetions practice

// Ques:1 WAP taking input from user & print the reverse of the string.

/* #include<stdio.h>
#include<string.h>

int main() {
    char str[20];
    puts("enter a string: "); //use palindrome words as input like : Level, Mom, Madam
    scanf("%[^\n]s", str);

    //size
    int k = 0;
    int size = 0;
    while (str[k] != '\0') {
        size++;
        k++;
    }
    // reverse string
    for (int i = 0, j = size - 1;i < j;i++, j--) {
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    puts("the size of string is: "); //automatically \n de deta hai
    printf("%d\n", size);

    puts("The reversed string is:");
    puts(str);
    return 0;
}
 */

 //  *************************String (chracter array) as pointer):*****************************************

 /* #include<stdio.h>
 #include<string.h>

 int main() {
     char str[] = "College Wallah";
     char* ptr = &str[0]; // OR char* ptr = str; // ptr now points to str[0]
     printf("%p\n", &str[0]); // OR printf("%p",ptr); // 1st element address
     printf("%p", str); // address of string
     // CONCLUSION: 1st element address and address of string will be same therefor WE CAN SAY address of first element of string is considered as address of string
     return 0;
 } */



 // See detailed solution, algorithum & working of this given code below in c notes 
 /* #include<stdio.h>
 #include<string.h>

 int main() {
     char str[] = "College Wallah";
     char* ptr = str; // ptr now points to str[0] means char C in college Wallah
     int i = 0;
     while (*ptr != '\0') {
         printf("%c", *ptr); // *ptr stands for fetch value at that address
         ptr++; // ptr stand for address
         i++;
     }
     return 0;
 } */

 // Output: College Wallah 


//INTERSTING thing about such initialization

// 1. In normal initialization, we can modify individual character but not the ENTIRE STRING

//individual character
/* #include<stdio.h>
#include<string.h>

int main() {
    char str[] = "College Wallah"; // Normal initialization
    str[0] = 'P'; // modify individual character
    printf("%s", str); // Output: Pollege Wallah
    return 0;
} */


// ENTIRE STRING
/* #include<stdio.h>
#include<string.h>

int main() {
    char str[] = "College Wallah"; // Normal initialization
    str = "Physics Wallah"; // modify ENTIRE STRING
    printf("%s", str); // Output: Error
    return 0;
} */


// 2. In pointer initialization, we can modify ENTIRE STRING but not the individual character.

// ENTIRE STRING
/* #include<stdio.h>
#include<string.h>

int main() {
    char* ptr = "College Wallah"; // pointer initialization
    printf("%s\n", ptr); // Output: College Wallah
    printf("%c\n", *ptr); // Output: C
    ptr++;
    printf("%c\n", *ptr); // Output: o

    ptr = "Physics Wallah"; // modify ENTIRE STRING
    printf("%s", ptr); // Output: Physics Wallah

    return 0;
} */


// individual character
/* #include<stdio.h>
#include<string.h>

int main() {
    char* ptr = "College Wallah"; // pointer initialization
    *ptr[0] = 'D'; // OR *ptr[0]='D
    printf("%s", ptr); // Output: bus Error
    return 0;
} */


// 3. Using both normal and pointer intialization 
/* #include<stdio.h>
#include<string.h>

int main() {
    char str[] = "College Wallah"; // normal initialization
    char* ptr = str;
    ptr = "Physics Wallah";
    printf("%s", ptr); // Output: College Wallah
    return 0;
} */


//Implement : Copy one string to another
// NOTE: we cannot copy one string to another directly we can do it by using pointer 

// 1. DIRECTLY 
/* #include<stdio.h>
#include<string.h>

int main() {
    char s1[] = "College Wallah"; // normal initialization
    char s2[15]; //we have to declare size of s2 by our self same as s1
    s2 = s1;
    printf("%s\n", s1); // Output: College Wallah
    printf("%s", s2); // Output: Error 
    return 0;
} */

// 2. USING POINTER 
/* #include<stdio.h>
#include<string.h>

int main() {
    char s1[] = "College Wallah"; // normal initialization
    char* ptr = str;
    ptr = "Physics Wallah";
    printf("%s", ptr); // Output: College Wallah
    return 0;
}  */
//DEEP COPIES: Both are Independent and different strings but their values are same. Independent means changes in one not reflect in another.
// HOW TO CREATE DEEP COPIES 

/* #include<stdio.h>
#include<string.h>

int main() {
    char s1[] = "Hello Mumbai";

    // size
    int i = 0;
    int size = 0;
    while (s1[i] != '\0') {
        i++;
        size++;
    }
    char s2[size];
    for (int i = 0;i < size;i++) {
        s2[i] = s1[i];
    }
    s2[size] = '\0'; // Add null terminator at the end
    printf("%s\n", s1);
    printf("%s", s2);
    return 0;
} */



// INSERTING (NOT REPLACING ) A charcter in a string

/* #include<stdio.h>
#include<string.h>

int main() {
    char s1[9] = "college";
    // insert/push l at 2nd index ---> output : colllege

    for (int i = 6;i >= 2;i--) {
        s1[i + 1] = s1[i];
    }
    s1[2] = 'k';
    printf("%s", s1);

    return 0;
} */
