// CHAPTER 2 : INSTRUCTIONS And OPERATORS

// write a program to print the average of three numbers

#include<stdio.h>

int main()
{
    int a,b,c;
    printf("Enter the values of a,b,c");
    scanf("%d%d%d", &a, &b, &c );
    printf("%d", (a+b+c)/3);

    return 0;
}

#include<stdio.h>

int main()
{
    float a,b,c;
    printf("Enter the values of a,b,c");
    scanf("%f%f%f", &a, &b, &c );
    printf("%f", (a+b+c)/3);

    return 0;
}

// write a program to print the smallest number

#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter the value of a and b");
    scanf("%d%d", &a, &b);
    // printf("%d", (a<b) || (b<a));
    if (a < b)
    {
        printf("%d", a);
    }
    else
    {
        printf("%d", b);
    }
    return 0;
}

#include <stdio.h>

int main()
{
    float a, b;
    printf("Enter the value of a and b");
    scanf("%f%f", &a, &b);
    // printf("%d", (a<b) || (b<a));
    if (a < b)
    {
        printf("%f", a);
    }
    else
    {
        printf("%f", b);
    }
    return 0;
}

// write a program to check if a given chracter is a digit or not

#include<stdio.h>

int main()
{
    int a;
    printf("Enter the value of a");
    scanf("%d", &a);
    if((a>=0) && (a<=9))
    {
        printf("The entered number is a digit");
    }
    else{
        printf("The entered number is not a digit");
    }
    return 0;
}

// write a program to check whether a number is divisble by 97 or not

#include <stdio.h>

int main()
{   int a;
    printf("enter the value of a");
    scanf("%d", &a);

    if (a % 97 == 0)
    {
        printf("the number is divisble by 97");
    }
    else
    {
        printf("the number is not divisble by 97");
    }
    return 0;
}
