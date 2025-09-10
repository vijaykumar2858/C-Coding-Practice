// CHAPTER 4 : FUNCTIONS & PIONTERS See all the related notes to this chapter in c notes

// Ques.1 Combination & Permutation
// PART 1 is ncr= n!/ r!*(n-r)!

// // without usinf FUNCTIONS

// #include <stdio.h>

// int main()
// {
//     int n, r;
//     printf("Enter the value of n & r is : ");
//     scanf("%d%d", &n, &r);
//     int nfact = 1;  // n!
//     int rfact = 1;  // r!
//     int nrfact = 1; //(n-r)!
//     int ncr;
//     for (int i = 1; i <= n; i++)
//     {
//         nfact = nfact * i;
//     }
//     for (int i = 1; i <= r; i++)
//     {
//         rfact = rfact * i;
//     }
//     for (int i = 1; i <= n - r; i++)
//     {
//         nrfact = nrfact * i;
//     }

//     int ncr = nfact / (rfact * nrfact);
//     printf("%d", ncr);

//     return 0;
// }

// // Using FUCTIONS

// #include <stdio.h>

// int factorial(int x)
// {
//     int fact = 1;
//     for (int i = 2; i <= x; i++)
//     {
//         fact = fact * i;
//     }
//     return fact;
// }

// int main()
// {
//     int n, r;
//     printf("Enter the value of n & r is : ");
//     scanf("%d%d", &n, &r);
//     // int rfact = factorial(n);      // r!
//     // int nfact = factorial(r);      // n!
//     // int nrfact = factorial(n - r); //(n-r)!

//     int ncr = factorial(n) / (factorial(r) * factorial(n - r));
//     printf("%d", ncr);

//     return 0;
// }

// PART 2 is npr= n!/ (n-r)!

// #include <stdio.h>

// int factorial(int x)
// {
//     int fact = 1;
//     for (int i = 2; i <= x; i++)
//     {
//         fact = fact * i;
//     }
//     return fact;
// }

// int main()
// {
//     int n, r;
//     printf("Enter the value of n & r is : ");
//     scanf("%d%d", &n, &r);

//     int npr = factorial(n) / factorial(n - r);
//     printf("%d", npr);

//     return 0;
// }

/* Ques.2 Print Pascal Triangle

       1
      1  1
     1  2  1
    1  3  3  1
   1  4  6  4  1
  1  5  10  10  5  1
 1  6  15  20  15  6  1
1  7  21  35  35  21  7  1

OR

1
1 1
1 2 1
1 3 3  1
1 4 6  4  1
1 5 10 10 5  1
1 6 15 20 15 6  1
1 7 21 35 35 21 7 1    */

// SOLUTION 1 Uing Functions

// #include <stdio.h>

// int factorial(int x)
// {
//     int fact = 1;
//     for (int i = 2; i <= x; i++)
//     {
//         fact = fact * i;
//     }
//     return fact;
// }

// int combination(int n, int r)
// {
//     int ncr = factorial(n) / (factorial(r) * factorial(n - r));
//     return ncr;
// }

// int main()
// {
//     int n;
//     printf("Enter the value of n : ");
//     scanf("%d", &n);

//     for (int i = 0; i <= n - 1; i++)
//     {
//         for (int j = 1; j <= (n - i); j++)
//         {
//             printf(" ");
//         }
//         for (int j = 0; j <= i; j++)
//         {
//             int ncr = combination(i, j);
//             printf("%d ", ncr);
//         }
//         printf("\n");
//     }

//     return 0;
// }

// SOLUTION 2 Without Using Functions

// #include <stdio.h>

// int main()
// {
//     int n;
//     printf("Enter the value of n : ");
//     scanf("%d", &n);

//     for (int i = 0; i <= n; i++)
//     {
//         int first = 1;
//         for (int k = 1; k <= (n - i); k++)
//         {
//             printf(" ");
//         }
//         for (int j = 0; j <= i; j++)
//         {
//             printf("%d ", first);
//             first = first * (i - j) / (j + 1); // iC(j+1)
//         }
//         printf("\n");
//     }

//     return 0;
// }

// Ques.3 Swap Two Numbers with pass by value

// PART 1 : Using a third variable

/* #include <stdio.h>

int main()
{
    int a;
    printf("Enter a : ");
    scanf("%d", &a);
    int b;
    printf("Enter b : ");
    scanf("%d", &b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf("The value of a is %d\n", a);
    printf("The value of b is %d", b);

    return 0;
}
 */

// PART 2 : witout Using a third variable

/* #include <stdio.h>

int main()
{
    int a;
    printf("Enter a : ");
    scanf("%d", &a);
    int b;
    printf("Enter b : ");
    scanf("%d", &b);

    a = a + b;
    b = a - b;
    a = a - b;
    printf("The value of a is %d\n", a);
    printf("The value of b is %d", b);

    return 0;
} */

// -------------------------------------POINTERS------------------------------------------------------

/* #include <stdio.h>

int main()
{
    int a = 5;
    int b = 5;

    printf("%p\n", &a); // %p is format specifier of address of any variable
    printf("%p", &b);

    return 0;
} */

// Ques.4 Swap Two Numbers with Pass by Reference

/* #include <stdio.h>

void swap(int *x, int *y)
{
    int temp;
    temp = *x; // temp =2
    *x = *y;   // *x = 9 --> a = 9
    *y = temp; // *y = 2 --> b = 2
    return;
}

int main()
{
    int a = 2;
    int b = 9;

    swap(&a, &b);
    printf("The value of a is %d\n", a);
    printf("The value of b is %d", b);

    return 0;
} */

// ----------------------------------Double Pointer------------------------------------------------------

/* #include <stdio.h>
int main()
{
    int a = 25;
    int *x = &a;           // int * --> int ka address store karta hai
    // VVIP-- >  *x = 7; // value of 'a' changed
    int **y = &x;
    printf("%p\n", &a);  // print address of a
    printf("%p\n", x);   // print address of a
    printf("%d\n", a);   // print value of a
    printf("%d\n", *x);  // print value of a
    printf("%d\n", **y); // double pointer // print value of a // %p se address print hota hai
    return 0;
} */

/* Ques:5 Write a function to compute the greatest common divisor(GCD) of two given numbers
GCD means HCF (highest common factor) */

/* #include <stdio.h>
int min(int a, int b)
{
    if (a < b)
        return a;
    else
        return b;
}

int gcd(int a, int b)
{
    int hcf;
    for (int i = min(a, b); i >= 1; i--) // OR (int i = 1; i <= min(a, b); i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            hcf = i;
            break;
        }
    }
    return hcf;
}

int main()
{
    int a;
    printf("Enter 1st number: ");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd number: ");
    scanf("%d", &b);

    int hcf = gcd(a, b);
    printf("the HCF/GCD of %d and %d is %d", a, b, hcf);

    return 0;
} */

// QUES:6 A positive integer is entered through the keyboard. Write a function to obtain the prime factors of this number.

/* #include <stdio.h>

int isprime(int n)
{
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
        // printf("%d is neither a composite nor a prime number", n);
        return 0;
    }
    else if (a == 1)
    {
        // printf("%d is a composite number", n);
        return 0;
    }
    else
    {
        // printf("%d is a prime number", n);
        return 1; // return 1 means it return back true to the calling fn which means
        // the given value to this fn is checked and founded prime means true
    }
}

int main()
{
    int a;
    printf("enter the number: ");
    scanf("%d", &a);

    printf("the prime factors of %d is: ", a);
    for (int i = 2; i <= a; i++)
    {
        if (a % i == 0 && isprime(i))
            printf("%d ", i);
    }
    return 0;
} */

// Ques:7 Print the factorials of first ‘n’ numbers ↳ using functions

/* #include <stdio.h>

int factorial(int n)
{
    int fact = 1;
    for (int i = n; i >= 2; i--)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int n;
    printf("enter the number: ");
    scanf("%d", &n);

    int fact = factorial(n);
    printf("the factorial of the %d is: %d", n, fact);
    return 0;
} */

// Ques : 8 Print first ‘n’ fibonacci numbers ↳ using functions

/* #include <stdio.h>

int fibonacci(int n)
{
    int a = 1;
    int b = 0;
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
        printf("%d ", sum);
    }
    return 1;
}

int main()
{
    int n;
    printf("enter the number: ");
    scanf("%d", &n);
    printf("the first %d fibonacci numbers are: ", n);
    int fibnums = fibonacci(n);

    return 0;
} */

/* QUESTION : State TRUE or FALSE :

1) The variables commonly used in C functions are available to all the functions in a program.
FALSE

2) To return the control back to the calling function we must use the keyword return.
TRUE

3) The same variable names can be used in different functions without any conflict.
TRUE

4) Every called function must contain a return statement.
TRUE

5) A function may contain more than one return statements.
TRUE ---> Only one return statement should hit.

6) Each return statement in a function may return a different value.
TRUE

7) A function can still be useful even if you don’t pass any arguments to it and the function doesn’t return any value back.
TRUE

8) Same names can be used for different functions without any conflict.
FALSE

9) A function may be called more than once from any other function
TRUE

10) It is necessary for a function to return some value.
FALSE(NO)
 */