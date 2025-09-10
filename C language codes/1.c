// CHAPTER 1 : Variable, Consonants, Data types, Input and Output

//CLASS WORK

//write a program to calculate perimeter of rectangle. take sides, a & b, from the user
// #include<stdio.h>

// int main()
// {
//     int a,b;
//     printf(" enter the value of a & b");
//     scanf("%d%d", &a,&b);
//     printf(" the perimeter of rectangle is : %d", (a*2+b*2));
// }

// // take a number n from use & output its cube(n*n*n).

// #include<stdio.h>

// int main()
// {
//     int a;
//     printf(" enter the value of a");
//     scanf("%d", &a);
//     printf(" cube of the given no. is : %d", (a*a*a));
//     return 0;

// }





// HOME WORK 

/*
#include<stdio.h>

int main() {
    printf(" hello world!");
    return 0;
}

//data types 


#include<stdio.h>

int main() {
    int age = 22;
    float pi = 3.14;
    char hastag = '#';
    return 0;
}

//comment 
// single line comment : shortcut( ctrl + /)
multiline comment   : shortcut( shift + alt + A )

//  \n new line



#include<stdio.h>

int main() {
    
    printf(" hello world! \n");
    printf(" hello world! \n");
    printf(" hello world! \n");
    printf(" hello world! \n");
    return 0;
}


#include<stdio.h>

int main() {
    
    int a,b;
    printf("enter a and b ");
    scanf("%d%d", &a, &b);
    
    printf("sum is :%d", a + b );
    return 0;
} 


//calculate the area of square
#include<stdio.h>

int main() {
    
    int side;
    printf("enter side ");
    scanf("%d", &side );

    printf("area of square is : %d", side*side );
    return 0;
}


//calculate the area of circle 
#include<stdio.h>

int main() {
    
    float a;
    printf("enter a");
    scanf("%f", &a);
    
    printf("area of circle is :%f", 3.14*a*a);
    return 0;
}


//calculate the area of rectangle
#include<stdio.h>

int main()
{
    int a,b;
    printf("enter the value of a & b");
    scanf("%d%d", &a,&b);
    printf(" the area of rectangle is : %d", a*b);
    return 0;
}


//calculate the volume of cylinder
#include<stdio.h>

int main()
{
    int radius= 70;
    int height= 70;
    //printf("enter the value of radius & height");
    //scanf("%d%d", &radius,&height);
    printf(" the volume of cylinder is : %f", 3.14*radius*radius*height);
    return 0;
}



//convert celcius to Fahrenheit with °F = °C × (9/5) + 32.
#include<stdio.h>

int main()
{
    float celcius;
    printf("enter the value of celcius");
    scanf("%f", &celcius);
    printf(" the temperature in Fahrenheit is : %f", celcius*1.8+32);
    return 0;
}*/

//calculate simple interset, S.I = (p*r*t)100
// #include<stdio.h>

// int main()
// {
//     int principle,rate,time; //in years
//     float SI;
//     printf("enter principle, rate, time");
//     scanf("%d%d%d", &principle, &rate, &time);
//     printf("the simple interset is : %f", SI=(principle*rate*time*0.01));
//     printf("\nthe total amount is : %f", principle+SI);
//     return 0;
// }


/* Take two integers input, a and b : a>b, and find the 
remainder when a is divided by b.*/

#include<stdio.h>

int main(){
    int a,b;
    printf("enter the values of a & b");
    scanf("%d%d", &a, &b);
    printf("%d", a%b);

    return 0;
}








