// ---------------------------------Pattern Printing Using nested Loops ----------------------------------

/* Question: How to solve printig pattern questions
Answer: FOR ANY PATTERNS: See
1) No. of lines
2) In each line what is happening */

/*
Que 1 : Print the given pattern : Solid Rectangle
*****
*****
***** */

// #include <stdio.h>

// int main()
// {
//     /* int n=3; n --> no. of lines
//      int m=5; m --> no. of stars in each line OR no. of columns
//      printf("Enter the number of lines and number stars in line: ");
//     scanf("%d%d", &n, &m ); */
//     for (int i = 1; i <= 3; i++)
//     {
//         for (int j = 1; j <= 5; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
// return 0;
// }

/* Que 2 : Print the given pattern : Solid Square

****
****
****
**** */

// #include <stdio.h>

// int main()
// {
//     /*int n = 4;  n --> no. of lines
//     int m = 4;  m --> no. of stars in each line OR no. of columns
//      printf("Enter the number of lines and number stars in line: ");
//     scanf("%d%d", &n, &m ); */
//     for (int i = 1; i <= 4; i++)
//     {
//         for (int j = 1; j <= 4; j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
// return 0;
// }

/* Que 3 : Print the given pattern : Number Square
means jitni line utne tak counting if line=5 then in each line counting is 12345
means jitni line utne tak counting if line=7 then in eac line counting is 1234567
OR say no. of lines and no. of coulmns is equal
1234
1234
1234
1234 */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines and also counting in each line
//            // n-- > no. of lines == no. of coulmns
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
// return 0;
// }

/* Ques 4: Print the given pattern: Star Trianle
means no. of line == no. of numbers from 1 in each line OR SAY
means no. of line == no. of counting in each line
means if line=1 counting till 1 in that line
means if line=2 counting till 2 in that line that is 1 2
means if line=7 counting till 7 in that line that is 1 2 3 4 5 6 7

*
**
***
****    */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines and also counting in each line
//            // n-- > no. of lines == no. of coulmns
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
// return 0;
// }

/* Ques 5: Print the given pattern: Star Trianle Reverse(ulta)

****
***
**
* */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);
//     int m = n;

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = m; j > 0; j--) // no. of columns --> j
//         {
//             printf("* ");
//         }
//         printf("\n");
//         m--;
//     }
// return 0;
// }

/* Ques 6: Print the given pattern: Number Triangle

1
12
123
1234 */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
// return 0;
// }

/* Ques 7: Print the given pattern: Number Triangle Reverse(ulta)

1234
123
12
1 */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     int m = n;
//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= m; j++) // no. of columns --> j
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//         m--;
//     }
//     return 0;
// }

/* Ques 8: Print the given pattern: Odd Number Triangle

1
1 3
1 3 5
1 3 5 7  */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= 2*i-1; j = j + 2) // no. of columns --> j
//         {
//             printf("%d ", j);
//         }
//         printf("\n");
//     }
//     return 0;
// }.

// ------------------------------------------OR----------------------------------------------------

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         int a = 1;
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%d ", a);
//             a=a+2;
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 9: Print the given pattern: Alphabet Square #ASCII VALUE

menas jitni lines utne no. tak alphabets
no. of lines === no. of alphabets

A B C D     A B C D E     A B C D E F
A B C D     A B C D E     A B C D E F
A B C D     A B C D E     A B C D E F
A B C D     A B C D E     A B C D E F
            A B C D E     A B C D E F
                          A B C D E F */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         char ch = (char)65;
//         for (int j = 1; j <= n; j++) // no. of columns --> j
//         {
//             printf("%c ", ch);
//             ch++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 10: Print the given pattern: Alphabet Triangle #ASCII VALUE

menas jitni no. ki line utne no. of alphabets
serial no. of line === no. of alphabets

A
A B
A B C
A B C D */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         char ch = (char)65;
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%c ", ch);
//             ch++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 11: Print the given pattern:Alphabet & Number Triangle

1
A B
1 2 3
A B C D
1 2 3 4 5 */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         if (i % 2 != 0) // odd line me counting print honge
//         {

//             for (int j = 1; j <= i; j++)
//             {
//                 printf("%d ", j);
//             }
//         }
//         else
//         { // even line me alphabets print honge
//             char ch = (char)65;
//             for (int k = 1; k <= i; k++) // no. of columns --> j
//             {
//                 printf("%c ", ch);
//                 ch++;
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

// /* Ques 11: Print the given pattern:Star Plus
// CONDITION: n is always Odd then we are feasible to print Star Plus

//     *
//     *
// * * * * *
//     *
//     *   */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         if (i == (n / 2) + 1)
//         {
//             for (int j = 1; j <= n; j++)
//             {
//                 printf("* ");
//             }
//         }
//         else
//         {
//             for (int k = 1; k <= n; k++) // no. of columns --> k
//             {
//                 if (k == (n / 2) + 1)
//                     printf("* ");
//                 else
//                     printf("  ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 12: Print the given pattern:Star Plus with hastag
CONDITION: n is always Odd then we are feasible to print Star Plus with hastag around

# # * # #           # # # * # # #
# # * # #           # # # * # # #
* * * * *           # # # * # # #
# # * # #           * * * * * * *
# # * # #           # # # * # # #
                    # # # * # # #
                    # # # * # # # */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         int a = (n / 2) + 1;
//         for (int j = 1; j <= n; j++) // no. of columns --> k
//         {
//             if (j == a || i == a)
//                 printf("* ");
//             else
//                 printf("# ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// -----------------------------------------------OR-------------------------------------------------

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         int a = (n / 2) + 1;
//         if (i == a)
//         {
//             for (int j = 1; j <= n; j++)
//             {
//                 printf("* ");
//             }
//         }
//         else
//         {
//             for (int k = 1; k <= n; k++) // no. of columns --> k
//             {
//                 if (k == a)
//                     printf("* ");
//                 else
//                     printf("# ");
//             }
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 13: Print the given pattern: Hollow Rectangle

* * * * * *
*         *
*         *
* * * * * *  */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     int m; // n-- > no.of columns
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);
//     printf("Enter the number of columns: ");
//     scanf("%d", &m);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= m; j++) // no. of columns --> k
//         {
//             if ((i == 1 || i == n) || (j == 1 || j == m) )
//                 printf("* ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// -----------------------------------------OR-----------------------------------------

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     int m; // n-- > no.of columns
//     printf("Enter the number of rows: ");
//     scanf("%d", &n);
//     printf("Enter the number of columns: ");
//     scanf("%d", &m);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= m; j++) // no. of columns --> k
//         {
//             if ((i == 1 || i == n) || (j == 1 || j == m) )
//                 printf("* ");
//             // else if (j == 1 || j == m)
//             //     printf("* ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 14: Print the given pattern: Star Cross
n & m are same & odd numbers

*       *
  *   *
    *
  *   *
*       *   */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);

//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= n; j++) // no. of columns --> j
//         {
//             if (i == j || i + j == n + 1)
//                 printf("* ");
//             else
//                 printf("  ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 15: Print the given pattern: Floyd's Triangle
n & m are same & odd numbers

1
2 3
4 5 6
7 8 9 10  */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);
//     int a = 1;
//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%d ", a);
//             a++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 16: Print the given pattern: Floyd's Triangle wih odd numbers
n & m are same & odd numbers

1
3  5
7  9  11
13 15 17 19  */

// #include <stdio.h>
// int main()
// {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);
//     int a = 1;
//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//         for (int j = 1; j <= i; j++) // no. of columns --> j
//         {
//             printf("%d  ", a);
//             a=a+2;
//         }
//         printf("\n");
//     }
//     return 0;
// }

/* Ques 17: Print the given pattern: 0 & 1 Triangle
1
0 1
1 0 1
0 1 0 1  */

// ANSWER 1:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int a;
//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     if (i % 2 == 0)
//       a = 0; // start
//     else
//       a = 1; // start
//     for (int j = 1; j <= i; j++)
//     {
//       printf("%d ", a);
//       if (a == 0)
//         a = 1; //switch
//       else
//         a = 0; //switch
//     }
//     printf("\n");
//   }
//   return 0;
// }

// ANSWER 2:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int a;
//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= i; j++)
//     {

//       if ((i + j) % 2 == 0)
//       {
//         printf("1 ");
//       }
//       else
//       {
//         printf("0 ");
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }

// ANSWER 3:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     if (i % 2 != 0)
//     {
//       for (int j = 1; j <= i; j++) // no. of columns --> j
//       {
//         if (j % 2 != 0)
//         {

//           printf("1 ");
//         }
//         else
//         {
//           printf("0 ");
//         }
//       }
//     }
//     else
//     {
//       for (int j = 1; j <= i; j++) // no. of columns --> j
//       {
//         if (j % 2 == 0)
//         {
//           printf("1 ");
//         }
//         else
//         {
//           printf("0 ");
//         }
//       }
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 18: Print the given pattern: Star Triangle Mast

   *
  **
 ***
**** */

// ANSWER 1:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n; j++)
//     {
//       if ((i + j) <= n)
//         printf("  ");
//       else
//         printf("* ");
//     }
//     printf("\n");
//   }
//   return 0;
// }

// ANSWER 2:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }
//     for (int k = 1; k <= i; k++)
//     {

//       printf("* ");
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 18: Print the given pattern: Reverse Star Triangle Mast

****
 ***
  **
   *   */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int nst = n;
//   int nsp = 0;
//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int k = 1; k <= nsp; k++) //spaces
//     {
//       printf("  ");
//     }
//     for (int j = 1; j <= nst; j++) //stars
//     {
//       printf("* ");
//     }
//     nst--;
//     nsp++;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 19: Print the given pattern: Rhombus

   ****
  ****
 ****
**** */

// ANSWER 1:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n + 3; j++) // loop for spaces
//     {
//       if ((i + j) <= n || (i + j) >= n + 5)
//         printf("  ");
//       else
//         printf("* ");
//     }
//     printf("\n");
//   }
//   return 0;
// }

// ANSWER 2:

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }
//     for (int k = 1; k <= 4; k++)
//     {

//       printf("* ");
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 20: Print the given pattern: Alphabet Triangle

   A
  AB
 ABC
ABCD */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }
//     char ch = 65;
//     for (int k = 1; k <= i; k++)
//     {
//       printf("%c ", ch);
//       ch++;
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 21: Print the given pattern: Alphabet Triangle

   A
  AB
 ABC
ABCD */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }
//     char ch = 65;
//     for (int k = 1; k <= i; k++)
//     {
//       printf("%c ", ch);
//       ch++;
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 22: Print the given pattern: Star Pyramid

   *
  ***
 *****
******* */

#include <stdio.h>
int main()
{
  int n; // n-- > no.of lines
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  int a = 1;
  for (int i = 1; i <= n; i++) // no. of lines/rows --> i
  {
    for (int j = 1; j <= n - i; j++) // loop for spaces
    {
      printf("  ");
    }

    for (int k = 1; k <= a; k++) // OR k <= 2 * i - 1
      {
        printf("* ");
      }
    a = a + 2;
    printf("\n");
  }
  return 0;
}

/* Ques 23: Print the given pattern: Number Pyramid

   1
  123
 12345
1234567 */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int a = 1;
//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }

//     for (int k = 1; k <= a; k++) // OR k <= 2 * i - 1
//       {
//         printf("%d ", k);
//       }
//     a = a + 2;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 24: Print the given pattern: Alphabet Pyramid

   A
  ABC
 ABCDE
ABCDEFG */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int a = 1;
//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }
//     char ch = 65;
//     for (int k = 1; k <= a; k++) // OR k <= 2 * i - 1
//     {
//       printf("%c ", ch);
//       ch++;
//     }
//     a = a + 2;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 25: Print the given pattern: Number Pyramid Mast

    1
   121
  12321
 1234321  */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }

//     for (int k = 1; k <= i; k++) // OR k <= 2 * i - 1
//     {                            // loop for forward counting.. 1234..
//       printf("%d ", k);
//     }

//     int b = i - 1;
//     for (int m = 1; m <= i - 1; m++) // loop for reverse counting ... 4321...
//     {
//       printf("%d ", b);
//       b--;
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 26: Print the given pattern: Number Pyramid Mast

   A
  ABA
 ABCBA
ABCDCBA */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//   {
//     for (int j = 1; j <= n - i; j++) // loop for spaces
//     {
//       printf("  ");
//     }

//     char fch = 65;
//     for (int k = 1; k <= i; k++) // OR k <= 2 * i - 1
//     {                            // loop for forward Alphabets.. ABCD..
//       printf("%c ", fch);
//       fch++;
//     }

//     char rch = fch - 2;
//     for (int m = 1; m <= i - 1; m++) // loop for reverse Alphabets... DCBA...
//     {
//       printf("%c ", rch);
//       rch--;
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 27: Print the given pattern: Star Diamond
no. of lines/rows must be odd number

   *
  ***
 *****
*******
 *****
  ***
   *    */

// #include <stdio.h>
//   int main()
//   {
//     int n; // n-- > no.of lines
//     printf("Enter the odd number of rows: ");
//     scanf("%d", &n);
//     int ml = n / 2 + 1; // middle line
//     int nsp = n / 2;
//     int nst = 1;
//     for (int i = 1; i <= n; i++) // no. of lines/rows --> i
//     {
//       for (int j = 1; j <= nsp; j++) // spaces
//       {
//         printf("  ");
//       }
//       for (int k = 1; k <= nst; k++) // stars
//       {
//         printf("* ");
//       }
//       if (i < ml)
//       {
//         nsp--;    // or say nsp = nsp-1;
//         nst += 2; // or say nst = nst+2;
//       }
//       else
//       {
//         nsp++;    // or say nsp = nsp+1;
//         nst -= 2; // or say nst = nst-2;
//       }
//       printf("\n");
//     }
//     return 0;
//   }

/* Ques 28: Print the given pattern: Star Pyramid Mast

*******
*** ***
**   **
*     *    */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the odd number of rows: ");
//   scanf("%d", &n);
//   int m = n - 1;
//   int nsp = 1;
//   int nst = m;
//   for (int i = 1; i <= 2 * m + 1; i++) // 1st line
//   {
//     printf("* ");
//   }
//   printf("\n");
//   for (int i = 1; i <= m; i++)
//   {
//     for (int j = 1; j <= nst; j++) // stars
//     {
//       printf("* ");
//     }
//     for (int k = 1; k <= nsp; k++) // spaces
//     {
//       printf("  ");
//     }
//     for (int j = 1; j <= nst; j++) // stars
//     {
//       printf("* ");
//     }
//     nst--;
//     nsp += 2;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 29: Print the given pattern: Number Pyramid Mast

1234567
123 567
12   67
1     7  */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the odd number of rows: ");
//   scanf("%d", &n);
//   int m = n - 1;
//   int nsp = 1;
//   int nst = m;

//   for (int i = 1; i <= 2 * m + 1; i++) // 1st line
//   {
//     printf("%d ", i);
//   }
//   printf("\n");
//   for (int i = 1; i <= m; i++)
//   {
//     int a = 1;
//     for (int j = 1; j <= nst; j++) // 123
//     {
//       printf("%d ", a);
//       a++;
//     }
//     for (int k = 1; k <= nsp; k++) // spaces
//     {
//       printf("  ");
//       a++;
//     }
//     for (int j = 1; j <= nst; j++) // 567
//     {
//       printf("%d ", a);
//       a++;
//     }

//     nst--;
//     nsp += 2;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 30: Print the given pattern: Alphabet Pyramid Mast

ABCDEFG
ABC EFG
AB   FG
A     G  */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the odd number of rows: ");
//   scanf("%d", &n);
//   int m = n - 1;
//   int nsp = 1;
//   int nst = m;
//   char ch = 65;

//   for (int i = 1; i <= 2 * m + 1; i++) // 1st line
//   {
//     printf("%c ", ch);
//     ch++;
//   }
//   printf("\n");
//   for (int i = 1; i <= m; i++)
//   {
//     char ch = 65;
//     for (int j = 1; j <= nst; j++) // ABC
//     {
//       printf("%c ", ch);
//       ch++;
//     }
//     for (int k = 1; k <= nsp; k++) // spaces
//     {
//       printf("  ");
//       ch++;
//     }
//     for (int j = 1; j <= nst; j++) // EFG
//     {
//       printf("%c ", ch);
//       ch++;
//     }

//     nst--;
//     nsp += 2;
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 31: Print the given pattern: Number Pyramid Mast

1234321
123 321
12   21
1     1  */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);

//   for (int i = 1; i <= n; i++)
//   {
//     printf("%d ", i);
//   }
//   int a = n - 1;
//   for (int i = 1; i <= n - 1; i++)
//   {
//     printf("%d ", a);
//     a--;
//   }
//   printf("\n");
//   for (int j = 1; j <= n - 1; j++)
//   {
//     for (int l = 1; l <= n - j; l++)
//     {
//       printf("%d ", l);
//     }
//     for (int k = 1; k <= 2 * j - 1; k++)
//     {
//       printf("  ");
//     }
//     int c = n - j;
//     for (int m = 1; m <= n - j; m++)
//     {
//       printf("%d ", c);
//       c--;
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 32: Print the given pattern: Number Suqare puzzle

1 1 1 1 1 1 1
1 2 2 2 2 2 1
1 2 3 3 3 2 1
1 2 3 4 3 2 1
1 2 3 3 3 2 1
1 2 2 2 2 2 1
1 1 1 1 1 1 1  */

// #include <stdio.h>
// int main()
// {
//   int n; // n-- > no.of lines
//   printf("Enter the number of rows: ");
//   scanf("%d", &n);
//   int min = 0;

//   for (int i = 1; i <= n * 2 - 1; i++)
//   {
//     for (int j = 1; j <= n * 2 - 1; j++)
//     {
//       int a = i;
//       int b = j;

//       if (i > n)
//         a = 2 * n - i;
//       if (j > n)
//         b = 2 * n - j;
//       if (a < b)
//         min = a;
//       else
//         min = b;
//       printf("%d ", min);
//     }
//     printf("\n");
//   }
//   return 0;
// }

/* Ques 32: Print the given pattern: Number Suqare puzzle loop

4 4 4 4 4 4 4
4 3 3 3 3 3 4
4 3 2 2 2 3 4
4 3 2 1 2 3 4
4 3 2 2 2 3 4
4 3 3 3 3 3 4
4 4 4 4 4 4 4  */

#include <stdio.h>
int main()
{
  int n; // n-- > no.of lines
  printf("Enter the number of rows: ");
  scanf("%d", &n);
  int min = 0;

  for (int i = 1; i <= n * 2 - 1; i++)
  {
    for (int j = 1; j <= n * 2 - 1; j++)
    {
      int a = i;
      int b = j;

      if (i > n)
        a = 2 * n - i;
      if (j > n)
        b = 2 * n - j;
      if (a < b)
        min = a;
      else
        min = b;
      printf("%d ", n + 1 - min);
    }
    printf("\n");
  }
  return 0;
}