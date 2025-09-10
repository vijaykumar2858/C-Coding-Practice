// // CHAPTER 3 : Conditional Satements/Operators

// // Type 1: if-else
// // example code given below

// #include <stdio.h>

// int main()
// {
//     int age;
//     printf("enter age");
//     scanf("%d", &age);

//     if (age >= 18)
//     {
//         printf("adult");
//     }
//     else
//     {
//         printf("not adult");
//     }
//     return 0;
// }

// /* ALTERNATIVE of IF-ELSE containing singal line statements.
//  that is TERNARY (Conditional Operator)
//  Syntax : condition? dosomething if TRUE : dosomething if FALSE;
//           ? = means check condtion if true goes to if true condition
//           : = means if false goes to if false condition */

// // code example of TERNARY CONDITIONAL OPERATOR

// #include <stdio.h>

// int main()
// {
//     int age;
//     printf("enter age");
//     scanf("%d", &age);

//     age >= 18? printf("adult"):printf("not adult");

//     return 0;
// }

// // Type 2: else-if

// #include <stdio.h>

// int main()
// {
//     int age;
//     printf("enter age");
//     scanf("%d", &age);

//     if (age >= 18)
//     {
//         printf("adult");
//     }
//     else if (age > 13 && age < 18)
//     {
//         printf("teenager");
//     }
//     else
//     {
//         printf("child");
//     }

//     return 0;
// }

// // type:3 Switch

// #include<stdio.h>

// int main()
// { int day; // 1-mon, 2-tue, 3-wed, 4-thu, 5-fri, 6-sat, 7-sun
// printf("enter the day(1-7)");
// scanf("%d", &day);

// switch(day)
// {
//     case 1:printf("monday");
//     break;
//     case 2:printf("tuesday");
//     break;
//     case 3:printf("wednesday");
//     break;
//     case 4:printf("thursday");
//     break;
//     case 5:printf("friday");
//     break;
//     case 6:printf("saturday");
//     break;
//     case 7:printf("sunday");
//     break;
//     default:printf("not a valid day");
// }
//     return 0;
// }

// #include<stdio.h>

// int main()
// { char day; // m-mon, t-tue, w-wed, T-thu, f-fri, s-sat, S-sun
// printf("enter the day(1-7)");
// scanf("%s", &day);

// switch(day)
// {
//     case 'm':printf("monday");
//     break;
//     case 't':printf("tuesday");
//     break;
//     case 'w':printf("wednesday");
//     break;
//     case 'T':printf("thursday");
//     break;
//     case 'f':printf("friday");
//     break;
//     case 's':printf("saturday");
//     break;
//     case 'S':printf("sunday");
//     break;
//     default:printf("not a valid day");
// }
//     return 0;
// }

// // Type 4; Ladder if-else

// #include <stdio.h>

// int main()
// {
//     int num;
//     printf("enter num");
//     scanf("%d", &num);

//     if (num >= 0)
//     {
//         printf("number is positive \n");
//         if (num % 2 == 0)
//         {
//             printf("and even");
//         }
//         else
//         {
//             printf("and odd");
//         }
//     }
//     else
//     {
//         printf("number is negative");
//     }
// }

// // HOME WORK

// /*1. Write a program to check if a student is passed or fail
// marks>30 is passed
// marks<=30 is failed */

// #include <stdio.h>

// int main()
// {
//     int marks;
//     printf("enter marks(1-100)");
//     scanf("%d", &marks);

//     if (marks > 30 && marks<=100)
//     {
//         printf("student is passed");
//     }
//     else if(marks<=30 && marks>=0)
//     {
//         printf("student is failed");
//     }
//     else{
//         printf("entered marks is wrong");
//     }
//     return 0;
// }

// // using TERNARY OPERATOR

// #include <stdio.h>

// int main()
// {
//     int marks;
//     printf("enter marks(1-100)");
//     scanf("%d", &marks);

// marks>30? printf("PASS") : printf("FAIL");
// return 0;
// }

// /*2. Write a program to give grades to a students
// marks<30 is C
// 30<=marks<70 is B
// 70<=marks<90 is A
// 90<=marks<=100 is A+*/

// #include<stdio.h>

// int main(){
//     int marks;
//     printf("enter marks(1-100)");
//     scanf("%d",&marks);

//     if (marks>=90 && marks<=100)
//     {
//         printf("GRADE A+");
//     }
//     else if (marks>=70 && marks<90)
//     {
//          printf("GRADE A");
//     }
//     else if (marks>=30 && marks<70)
//     {
//          printf("GRADE B");
//     }
//     else if (marks>=0 && marks<30)
//     {
//          printf("GRADE C");
//     }
//     else
//     {
//          printf("entered marks is wrong");
//     }

//     return 0;
// }

// // 3. write a program to check that given chracter is upper case or lower case

// #include <stdio.h>

// int main()
// {
//     char ch;
//     printf("enter the character : ");
//     scanf("%c", &ch);

//     if (ch >= 'a' && ch < 'z') // same as (ch>=97 && ch<122) because they are written according to the ASCII VALUE given in c.
//     {
//         printf("LOWERCASE");
//     }
//     else if (ch >= 'A' && ch < 'Z')
//     {
//         printf("UPPERCASE");
//     }
//     else
//     {
//         printf("not english letter");
//     }
//     return 0;
// }

// // 4. tell the answer

// #include <stdio.h>

// int main()
// {
//     int x = 2;

//     if (x = 1)
//     {
//         printf("x is equal to 1");
//     }
//     else
//     {
//         printf("x is not equaL to 1");
//     }
//     return 0;
// }

// /*Quetion is that what is the output
// A) it gives error
// B) it print "x is equal to 1"
// C) it print "x is not equal to 1"

// Right answer is "option B"*/

// // NOTE: SEE THE EXPLANATION OF THIS QUESTION IN C NOTEBOOK

/* Que 4. Any year is input through the keyboard. Write
a program to determine whether the year is a leap
year or not. (Considering leap year occurs after
every 4 years)*/

/*Answer a year which is divisble by 4 is a leap year
but in case of centuary year (having 2 or more zeros in last digits like 300, 1700, 2400) which is divisble by 400 is a leap year*/

// #include <stdio.h>

// int main()
// {
//     int year;
//     printf("enter the year");
//     scanf("%d", &year);

//     if (year % 4 == 0)
//     {
//         printf("%d is a leap year", year);
//     }
//     else if (year % 100 == 0 && year % 400 == 0)
//     {
//         printf("%d is a leap year", year);
//     }
//     else
//     {
//         printf("%d is not a leap year", year);
//     }
//     return 0;
// }

// Ques 5: Take integer input and print the absolute value of that integer

// #include <stdio.h>

// int main()
// {
//     int number;
//     printf("enter the number");
//     scanf("%d", &number);

//     if (number < 0)
//     {
//         number = number * (-1);
//         printf("the absolute value is : %d", number);
//     }
//     else
//     {
//         printf("the absolute value is : %d", number);
//     }
//     return 0;
// }

/*Ques 6: If cost price and selling price of an item is
input through the keyboard, write a program to
determine whether the seller has made profit or
incurred loss. Also determine how much profit he
made or loss he incurred.*/

// #include <stdio.h>

// int main()
// {
//     int cp, sp;
//     printf("enter the cost price and selling price of the item");
//     scanf("%d%d", &cp, &sp);

//     if (sp > cp)
//     {
//         printf("the profit made by seller is : %d", (sp - cp));
//     }
//     else if (cp > sp)
//     {
//         printf("the loss made by seller is : %d", (cp - sp));
//     }
//     else
//     {
//         printf("the seller not made any profit or loss");
//     }
// return 0;
// }

/*Ques 7: Given the length and breadth of a rectangle,
write a program to find whether the area of the
rectangle is greater than its perimeter.*/

// #include <stdio.h>

// int main()
// {
//     int length, breadth, area, perimeter;
//     printf("enter the value of length and breadth");
//     scanf("%d%d", &length, &breadth);
//     area = length * breadth;
//     perimeter = 2 * (length + breadth);
//     // printf("the area of rectangle is : %d", length*breadth);
//     // printf("the perimeter of rectangle is : %d", 2*(length+breadth));

//     if (area > perimeter)
//     {
//         printf("the area of rectangle is greater than perimeter");
//     }
//     else
//     {
//         printf("the area of rectangle is not greater than perimeter");
//     }
// }

/*Ques 8: Take positive integer input and tell if it
is a three digit number or not.*/

// #include <stdio.h>

// int main()
// {
//     int number;
//     printf("enter the positive number");
//     scanf("%d", &number);

//     if (number > 99 && number < 1000)
//     {
//         printf("it is a three digit number");
//     }
//     else
//     {
//         printf("it is not a three digit number");
//     }
//     return 0;
// }

/*Ques 9: Take positive integer input and tell if it
is divisible by 5 and 3.*/

// #include <stdio.h>

// int main()
// {
//     int number;
//     printf("enter the positive number");
//     scanf("%d", &number);

//     if (number % 3 == 0 && number % 5 == 0)
//     {
//         printf("the number is divisible by 3 and 5 ");
//     }
//     else
//     {
//         printf("the number is not divisble by 3 and 5");
//     }
//     return 0;
// }

/*Ques 10: Take 3 positive integers input and print
the greatest of them.*/

// #include <stdio.h>

// int main()
// {
//     int num1, num2, num3;
//     printf("enter the value of num1,num2,num3");
//     scanf("%d%d%d", &num1, &num2, &num3);

//     if (num1 > num2 && num1 > num3)
//     {
//         printf("%d is the greatest", num1);
//     }
//     else if (num2 > num1 && num2 > num3)
//     {
//         printf("%d is the greatest", num2);
//     }
//     else
//     {
//         printf("%d is the greatest", num3);
//     }
// }

/*Ques 11: If the ages of Ram, Shyam and Ajay are input
through the keyboard, write a program to
determine the youngest of the three.*/

// #include <stdio.h>

// int main()
// {
//     int age1, age2, age3;
//     printf("enter the age of ram, shyam and ajay");
//     scanf("%d%d%d", &age1, &age2, &age3);

//     if (age1 < age2 && age1 < age3)
//     {
//         printf("ram is youngest");
//     }
//     else if (age2 < age1 && age2 < age3)
//     {
//         printf("shyam is the youngest");
//     }
//     else
//     {
//         printf("ajay is the youngest");
//     }
//     return 0;
// }

/*Ques 12: Take 3 numbers input and tell if they
can be the sides of a triangle.*/

// #include<stdio.h>

// int main()
// {   int side1,side2,side3;
// printf("enter the values of sides ");
// scanf("%d%d%d", &side1,&side2,&side3);

// if(side1+side2>side3 && side2+side3>side1 && side1+side3>side2)
// {
//     printf("they can be the sides of a trianlgle");
// }
// else
// {
//     printf("they can't be the sides of a triangle");
// }
//     return 0;
// }

/*Ques 13: Take positive integer input and tell if it
is divisible by 5 or 3 but not divisible by 15.*/

// CONCEPT OF HIERACHY VERY IMPORTANT SEE BY EXAMPLE GIVEN BELOW : @for more clearity visit c notes in notebook

// #include <stdio.h>

// int main()
// {
//     int num;
//     printf("enter the number");
//     scanf("%d", &num);

//     // if (num % 3 == 0 || num % 5 == 0 && num % 15 != 0)  // wrong code
//     if ((num % 3 == 0 || num % 5 == 0) && num % 15 != 0) // correct code
//     {
//         printf("the number is divisible by 3 or 5 but not by fifteen");
//     }
//     else
//     {
//         printf("the number is not matching the required condition");
//     }
//     return 0;
// }

// When we enter the number 15 in terminal it gives the output that is
/*PS F:\C language tutorial> gcc 3.c
  PS F:\C language tutorial> ./a.exe
  enter the number 15
  the number is divisible by 3 or 5 but not by fifteen*/

  //   But according to our logic 15 is divisble by 15 means it want to gives the 2nd condition in output
  //   but it is not because the CONCEPT OF HIERACHY that the priority of (and operator) is more than the (or operator),
  //   && >>> || thats why in if condtion it checks the && operator first than or || operator so to overcome this condition
  //   we use brackets on || operator because acc. to BODMAS RULE bracket off is first priority then it gives the correct answer
  //   condtion before is : if (num % 3 == 0 || num % 5 == 0 && num % 15 != 0)
  //   condtion becomes is: if ((num % 3 == 0 || num % 5 == 0) && num % 15 != 0)

  /*Ques 14: Take input percentage of a student and
  print the Grade according to marks:
  91-100 Excellent
  81-90 Very Good
  71-80 Good
  61-70 Can do better
  51-60 Average
  41-50 Below Average
  <40 Fail*/

  // #include <stdio.h>

  // int main()
  // {
  //     int marks;
  //     printf("enter the marks");
  //     scanf("%d", &marks);

  //     if (marks >= 91 && marks <= 100)
  //     {
  //         printf("Excellent");
  //     }
  //     else if (marks >= 81 && marks < 91)
  //     {
  //         printf("Very good");
  //     }
  //     else if (marks >= 71 && marks < 81)
  //     {
  //         printf("good");
  //     }
  //     else if (marks >= 61 && marks < 71)
  //     {
  //         printf("can do better");
  //     }
  //     else if (marks >= 51 && marks < 61)
  //     {
  //         printf("average");
  //     }
  //     else if (marks >= 41 && marks < 51)
  //     {
  //         printf("below average");
  //     }
  //     else if (marks >= 0 && marks <= 40)
  //     {
  //         printf("fail");
  //     }
  //     else
  //     {
  //         printf("entered marks is wrong");
  //     }
  //     return 0;
  // }

  /*Ques 15: Given three points (x1, y1), (x2, y2) and
  (x3, y3), write a program to check if all the three
  points fall on one straight line.*/

  // #include <stdio.h>

  // int main()
  // {
  //     double x1, x2, x3, y1, y2, y3, m1, m2;
  //     printf("enter the coordinates values of x1,x2,x3,y1,y2,y3");
  //     scanf("%f%f%f%f%f%f", &x1, &x2, &x3, &y1, &y2, &y3);

  //     m1 = (y2 - y1) / (x2 - x1);
  //     m2 = (y3 - y2) / (x3 - x2);
  //     if (m1 == m2)
  //     {
  //         printf("the all three points fall on one straight line");
  //     }
  //     else
  //     {
  //         printf("the all three points not fall on one straight line");
  //     }

  //     return 0;
  // }

  /*Ques 16: Given a point (x, y), write a program to find
  out if it lies on the x-axis, y-axis or at the origin, viz.
  (0, 0).*/

  // #include <stdio.h>

  // int main()
  // {
  //     int x, y;
  //     printf("enter the coordinates : ");
  //     scanf("%d%d", &x, &y);

  //     if (x == 0 && y != 0)
  //     {
  //         printf("the point lies on the y-axis");
  //     }
  //     else if (y==0 && x!=0)
  //     {
  //         printf("the point lies on the x-axis");
  //     }
  //     else if(x==0 && y==0)
  //     {
  //         printf("the point is the origin");
  //     }
  //     else{
  //         printf("the points are not lie on x or y-axis");
  //     }
  //     return 0;
  // }

  // -----------------------------OR--------------------------------------------

#include <stdio.h>

int main()
{
    int x, y;
    printf("enter the coordinates : ");
    scanf("%d%d", &x, &y);

    if (x == 0 && y == 0)
    {
        printf("the point is the origin");
    }
    else if (x == 0)
    {
        printf("the point lies on the y-axis");
    }
    else if (y == 0)
    {
        printf("the point lies on the x-axis");
    }
    else
    {
        printf("the points are not lie on x or y-axis");
    }
    return 0;
}

// ***************See Some amazing qiestions on predict the output in c notebook************
