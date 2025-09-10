// // CHAPTER 4 : LOOPS

// ************* 1. SYNTAX : For Loop*******************
// for(int i = 1; i<10; i++){
// // code
// }

/*Ques 1 : Print hello world ‘n’ times. Take ‘n’ as
input from user*/

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++)
//     {
//         printf("hello world! \n");
//     }

//     return 0;
// }

/*Ques 2: Print numbers from 1 to 100
in different lines */

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 100; i++)
//     {
//         printf("%d \n", i);
//     }

//     return 0;
// }

// Ques 3: Print all the even numbers from 1 to 100

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 100; i++)
//     {
//         if (i % 2 == 0)
//         {
//             printf("%d ", i);    // use space after %d or \n as per required
//         }
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------

// #include <stdio.h>

// int main()
// {
//     for (int i = 2; i <= 100; i = i + 2)
//     {
//         printf("%d ", i);  // use space after %d or \n as per required
//     }

//     return 0;
// }

// Ques 4: Print all the odd numbers from 1 to 100

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 100; i++)
//     {
//         if (i % 2 != 0)
//         {
//             printf("%d ", i);    // use space after %d or \n as per required
//         }
//     }

//     return 0;
// }

// Ques 5: Print the table of 19

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 190; i++)
//     {
//         if (i % 19 == 0)
//         {
//             printf("%d ", i);    // use space after %d or \n as per required
//         }
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------

// #include <stdio.h>

// int main()
// {
//     for (int i = 19; i <= 190; i=i+19)
//     {
//         // if (i % 19 == 0)
//         // {
//             printf("%d ", i);    // use space after %d or \n as per required
//         // }
//     }

//     return 0;
// }

/*Ques 6: : Print the table of ‘n’. Here ‘n’ is a integer
which user will input*/

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n");
//     scanf("%d", &n);

//     for (int i = 1; i <= n * 10; i++)
//     {
//         if (i % n == 0)
//         {

//             printf("%d ", i);
//         }
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n");
//     scanf("%d", &n);

//     for (int i = 1; i <= 10; i++)
//     {
//             printf("%d \n", n*i);
//     }

//     return 0;
// }

// Ques 7: Display this AP(arithmetic progression) -   1,3,5,7,9.. upto ‘n’ terms
// WITH MATHS
// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the value of n :");
//     scanf("%d", &n);

//     for (int i = 1; i <= 2 * n - 1; i = i + 2)
//     //nth term = An = a+(n-1)d , here is =1+(n-1)2= 2n-1
//     {
//         printf("%d ", i);
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------
// WITHOUT MATHS

// #include <stdio.h>

// int main()
// {
//     int n; // itni baar loop chlega
//     printf("Enter the value of n :");
//     scanf("%d", &n);
//     int a = 1;

//     for (int i = 1; i <= n; i++)
//     {
//         printf("%d ", a);
//         a = a + 2;
//     }

//     return 0;
// }

// Ques 8: Display this AP - 4,7,10,13,16.. upto ‘n’ term
// WITH MATHS

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the value of n :");
//     scanf("%d", &n);

//     for (int i = 4; i <= 3 * n + 1; i = i + 3)
//     //  //nth term = An =  a+(n-1)d , here is =4+(n-1)3= 3n+1
//     {
//         printf("%d ", i);
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------
// WITHOUT MATHS

// #include <stdio.h>

// int main()
// {
//     int n; // itni baar loop chlega
//     printf("Enter the value of n :");
//     scanf("%d", &n);
//     int a = 4;

//     for (int i = 1; i <= n; i++)
//     {
//         printf("%d ", a);
//         a = a + 3;
//     }

//     return 0;
// }

// Ques 9: Display this GP(geometric progression)- 1,2,4,8,16,32,..
// upto ‘n’ terms.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the value of n :");
//     scanf("%d", &n);
//     int a = 1;

//     for (int i = 1; i <= n; i++)
//     {
//         printf("%d ", a);
//         a = a * 2;
//     }

//     return 0;
// }

// Ques 10: Display this GP(geometric progression)- 3,12,48,..   upto ‘n’ terms.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the value of n :");
//     scanf("%d", &n);
//     int a = 3;

//     for (int i = 1; i <= n; i++)
//     {
//         printf("%d ", a);
//         a = a * 4;
//     }

//     return 0;
// }

// Ques 11: Display this AP - 100,97,94,..upto all terms which are positive.

// #include <stdio.h>

// int main()
// {
//     for (int i = 100; i >= 0; i = i - 3)
//     {
//         printf("%d  ", i);
//     }

//     return 0;
// }

// -----------------------------OR--------------------------------------------

// #include <stdio.h>

// int main()
// {
//     int a = 100;
//     for (int i = 1; a > 0; i++)
//     {
//         printf("%d  ", a);
//         a = a - 3;
//     }

//     return 0;
// }

// Ques 12: Display this GP - 100,50,25,.. upto ‘n’ terms.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n :");
//     scanf("%d", &n);
//     float a = 100;
//     for (int i = 1; i <= n; i++)
//     {
//         printf("%f ", a);
//         a = a / 2;
//     }
// }

// Ques 13: WAP(write a program) to check if a number is composite or not

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n :");
//     scanf("%d", &n);

//     for (int i = 2; i <= n - 1; i++)
//     {
//         if (n % i == 0) // i is a factor of n
//         {
//             printf("the %d is a composite number", n);
//         }
//     }
// }

// Ques 14: WAP(write a program) to check if a number is prime or not
// **********************VERY IMPORTANT QUESTION AND USE OF BREAK(break;) STATEMENT************************

// #include <stdio.h>

int main()
{
    int n;
    printf("enter the value of n :");
    scanf("%d", &n);
    int a = 0;
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0) // i is a factor of n
        {
            a = 1;
            break;
        }
    }
    if (n == 1)
    {
        printf("%d is neither a composite nor a prime number", n);
    }
    else if (a == 1)
    {
        printf("%d is a composite number", n);
    }
    else
    {
        printf("%d is a prime number", n);
    }
}

// Ques 15: WAP to print the sum of first n natural numbers and print them in reverse.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("enter the value of n :");
//     scanf("%d", &n);
//     int sum = 0;
//     for (int i = 1; i <= n; i++)
//     {
//         sum = sum + i;
//     }
//     printf("Sum of numbers from 1 to %d is: %d\n", n, sum);

//     for (int i = n; i >= 1; i--)
//     {
//         printf("%d\n", i);
//     }
//     return 0;
// }

// Ques 16: WAP to print odd numbers from 1 to 100 using continue statement

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 100; i++)
//     {
//         if (i % 2 == 0)
//         {
//             continue; //skipping loop when i is even
//         }
//         printf("%d ", i);
//     }

//     return 0;
// }

// Ques 17: WAP to print all even numbers from 1 to 100 using continue statement

// #include <stdio.h>

// int main()
// {
//     for (int i = 1; i <= 100; i++)
//     {
//         if (i % 2 != 0)
//         {
//             continue; //skipping loop when i is odd
//         }
//         printf("%d ", i);
//     }

//     return 0;
// }

// ------------------------------------------------------------------------------

// ************* 2. SYNTAX : While Loop*******************

/*int i = 0;
while (i < 10)
{
    // code
    i++;
}*/

// *********************** INFINITE LOOPS ************************

// 1. using for loop

// #include <stdio.h>

// int main()
// {
//     for (int i = 1;; i++)
//     {
//         printf("%d ", i);
//     }
//     return 0;
// }

// 2. using while loop

// #include <stdio.h>

// int main()
// {
//     int i = 1;
//     while (i < 10)
//     {
//         printf("%d ", i);
//         i--;
//     }
// }

// *************************************Predict the output***********************
// Q.1

// #include <stdio.h>

//  main()
// {
//     int i = 1;
//     while (i <= 10);
//     {
//         printf("\n%d", i);
//         i++;
//     }
// }

// -------------------------------------INCREMENT/DECREMENT OPERATOR----------------------------------------

// 1. POST Increment  = i++ => i = i+1 //use i, then increment
// 2. PRE Increment   = ++i => i = i+1 //increment, then use
// 3. POST Decrement  = i-- => i = i-1 //use i, then decrement
// 4. PRE Decrement   = --i => i = i-1 //decrement, then use
//  *****************SEE EXAMPLE BELOW************************

// Q.2. VERY IMPORTANT QUESTION

// #include <stdio.h>

// int main()
// {
//     int x = 4, y, z;
//     y = --x;
//     z = x--;
//     printf("\n%d%d%d", x, y, z);

//     return 0;
// }

// OUTPUT: 233

// Q.3.

// #include <stdio.h>

// int main()
// {
//     int x = 4, y = 0, z;
//     while (x >= 0)
//     {
//         x--;
//         y++;
//         if (x == y)
//             continue;
//         else
//             printf("\n%d%d", x, y);
//     }
//     return 0;
// }

// Q.4.

// #include <stdio.h>

// int main()
// {
//     int x = 4, y = 0, z;
//     while (x >= 0)
//     {
//         if (x == y)
//             break;
//         else
//             printf("\n%d%d", x, y);
//         x--;
//         y++;
//     }
// }

// ************* 3. SYNTAX : DO-While Loop*******************

// #include <stdio.h>

// int main()
// {
//     int i;
//     do
//     {
//         printf("hello world!");
//         increment / decrement
//     } while (/* condition */);
//     return 0;
// }

// Example :------

// #include <stdio.h>
// int main()
// {
//     int i = 1;
//     do
//     {
//         printf("hello world!\n");
//         i++;
//     } while (i <= 10);
//     return 0;
// }

// """""""""""""""""  Questions using operators : + - * /  """""""""""""'''''''very important'''''''''''

// Ques 18 : WAP to count digits of a given number.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int count = 0;

//     while (n != 0) // same as n!=0
//     {
//         n = n / 10;
//         count++;
//     }
//     printf("The no. of digits are %d", count);
//     return 0;
// }

// NOTE: THE ABOVE CODE HAVE A PROBLEM IT DOES NOT THE DIGIT OF NO. ZERO CORRECTLY
// SO THE PROPER CODE GIVEN BELOW

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int count = 0;

//     if (n == 0)
//     {
//         count = 1;
//     }
//     else
//     {
//         while (n != 0) // same as n!=0
//         {
//             n = n / 10;
//             count++;
//         }
//     }
//     printf("The no. of digits are %d", count);
//     return 0;
// }

// Ques 19: WAP to print sum of digits of a given number.
// #include <stdio.h>

// int main()
// {
//     int n, ld; // ld= last digit
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int sum = 0;

//     while (n > 0)
//     {
//         ld = n % 10;
//         sum = sum + ld;
//         n = n / 10;
//     }
//     printf("Sum of digits of the no. is %d", sum);
// }

// Ques 20: WAP to print sum of all the even digits of a given number

// #include <stdio.h>

// int main()
// {
//     int n, ld; // ld= last digit
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int sum = 0;

//     while (n > 0)
//     {
//         ld = n % 10;
//         n = n / 10;

//         if (ld % 2 == 0)
//         {
//             sum = sum + ld;
//         }
//     }
//     printf("Sum of all the even digits of a given number is %d", sum);
// }

// Ques 21: WAP to print reverse of a given number.

// #include <stdio.h>

// int main()
// {
//     int n, ld; // ld= last digit
//     printf("Enter the number : ");
//     scanf("%d", &n);
//     int r = 0;

//     while (n > 0)
//     {
//         r = r * 10;
//         ld = n % 10;
//         r = r + ld;
//         n = n / 10;
//     }
//     printf("reverse of the given number is %d", r);
//     return 0;
// }

// Ques 22: WAP to print the sum of given number and its reverse

// #include <stdio.h>

// int main()
// {
//     int n,reverse, ld; // last digit
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int sum = reverse= 0;
//     while (n > 0)
//     {
//         ld = n % 10;
//         reverse=reverse*10;
//         reverse=reverse+ld;
//         sum = sum + ld;
//         n = n / 10;

//     }
//     printf("the sum of the given no. is: %d\n", sum);
//     printf("the reverse of the given no. is: %d", reverse);
//     return 0;
// }

// Ques 23: Print the sum of this series : 1 - 2 + 3 - 4 + 5 - 6… upto ‘n’ terms.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int sum = 0;
//     int i = 1;
//     while (i <= n) // for (int i = 1; i <= n; i++)
//     {
//         if (i % 2 == 0)
//         {
//             sum = sum - i;
//         }
//         else
//         {
//             sum = sum + i;
//         }
//         i++;
//     }

//     printf("the sum of the series upto %d is: %d ", n, sum);
//     return 0;
// }

/*--> NOTE: the above code is correct but if n= 1000 or 1000000 then our computer want
 to repeat that much time the loop which is take time i know for computer it is not a bi deal but as a developer
 we want write a code that not take so much time so the code is given below*/

// -----------------------------OR--------------------------------------------

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int sum = 0;

//     if (n % 2 == 0)
//     {                 // when n= even
//         sum = -n / 2; // e.g. 1-2+3-4+5-6 = we say (1-2) (3-4) (5-6) +
//     }                 //  = -1 + -1 + -1 = -3 or we can say -n/2 because -6/2 = -3
//     else
//     {                     // when n=odd
//         sum = -n / 2 + n; // e.g. 1-2+3-4+5-6 = we say (1-2) (3-4) (5-6) +7
//     }                     // = -1 + -1 + -1 +7 = -3 +7 or we can say -n/2 + n because -6/2 +7 = -3 +7

//     printf("the sum of the series upto %d is: %d ", n, sum);
//     return 0;
// }

// Ques 24: Print the factorial of a given number ‘n’.

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int factorial = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         factorial = factorial * i;
//     }
//     printf("the factorial of the %d is: %d", n, factorial);
//     return 0;
// }

//  Ques 25: Print the factorials of first ‘n’ numbers

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int factorial = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         factorial = factorial * i;
//         printf("%d!= %d\n", i, factorial);
//     }
//     return 0;
// }

// Ques 26: Print the nth fibonacci number. -------> very important question <-----------

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the number :");
//     scanf("%d", &n);
//     int a = 1;
//     int b = 1;
//     int sum = 1;
//     for (int i = 1; i <= n - 2; i++)
//     {
//         sum = a + b;
//         a = b;
//         b = sum;
//     }
//     printf("the %dth fibonacci number is: %d", n, sum);
//     return 0;
// }

// Ques 27: Print first ‘n’ fibonacci numbers

/* #include <stdio.h>

int main()
{
    int n;
    printf("Enter the number :");
    scanf("%d", &n);
    int a = 1;
    int b = 0;
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
        printf("the %d fibonacci number is: %d\n", i, sum);
    }
    return 0;
}
 */
/*Ques 28: Two numbers are entered through the keyboard. Write a program to
find the value of one number raised to the power of another.*/

// #include <stdio.h>

// int main()
// {
//     int base, power;
//     printf("Enter the base and power : ");
//     scanf("%d%d", &base, &power);
//     int value = 1;

//     for (int i = 1; i <= power; i++)
//     {
//         value = value * base;
//     }
//     printf("the value of %d raised to the %d is %d", base, power, value);
//     return 0;
// }

/* Ques 29: Write a program to print out all Armstrong numbers between 1 and 500. If sum of cubes of
each digit of the number is equal to the number itself, then the number is called an Armstrong
number. For example, 153 = ( 1 * 1 * 1 ) + ( 5 * 5 * 5 ) + ( 3 * 3 * 3 ) */

// #include <stdio.h>

// int main()
// {
//     int ld; // last digit
//     for (int i = 1; i <= 500; i++)
//     {
//         int sum = 0;

//         int j = i;
//         while (j > 0)
//         {
//             ld = j % 10;
//             sum = sum + (ld * ld * ld);
//             j = j / 10;
//         }
//         if (i == sum)
//         {
//             printf("The Armstrong number is %d\n", i);
//         }
//     }

//     return 0;
// }

/* Ques 30: Write a program to print all the ASCII values and their equivalent characters
of 26 alphabets(Capital case) using a while loop. */

/* #include <stdio.h>

int main()
{
    for (int i = 65; i <= 90; i++) // The ASCII value of A is 65 and Z is 90
    {
        char ch = (char)i;
        printf("%c --> %d\n", ch, i);
    }
    return 0;
} */
