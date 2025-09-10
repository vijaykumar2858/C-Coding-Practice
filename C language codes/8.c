// LECTURE - 8 2D ARRAY

// INPUT AND OUTPUT

// Part 1:-

/* #include <stdio.h>

int main()
{
    // 1 2
    // 3 4
    int arr[2][2]; // Declaration
    int arr[2][2] = {1, 2, 3, 4};     // type 1 Initialisation
    int arr[2][2] = {{1, 2}, {3, 4}}; // type 2 Initialisation
    // type 3 Initialisation
    arr[0][0] = 1;
    arr[0][1] = 2;
    arr[1][0] = 3;
    arr[1][1] = 4;
    return 0;
} */

// Part 2:-

/* #include <stdio.h>

int main()
{
    int r;
    printf("Enter the number of rows : ");
    scanf("%d", &r);
    int c;
    printf("Enter the number of columns : ");
    scanf("%d", &c);
    int arr[r][c]; // r*c total elements
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]); // Taking Input
        }
    }
    printf("\n");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d", arr[i][j]); // Printing Output
        }
        printf("\n");
    }
    return 0;
} */

// Declaration of a 2-Dimensional Array
/* int arr[2][3]; // correct
int arr[][3];  // correct // only declaration without elements menas r=1, row is 1.

int arr[2][]; // incorrect
int arr[][];  // incorrect
 */

 // Initialisation of a 2-Dimensional Array (different types)
 /* int arr[4][2] = {{1234, 56}, {1256, 43}, {1434, 32}, {1312, 96}};
 int arr[4][2] = {1234, 56, 1256, 43, 1434, 32, 1312, 96};
 int arr[2][3] = {12, 34, 56, 78, 91, 23};
 int arr[][3] = {12, 34, 56, 78, 91, 23}; // 6 element & 3 columns means rows is 2.
 int a[2][2] : {{1, 2}, {3, 4}} / {1, 2, 3, 4};
  */

  // Ques: 1 WAP taking user input of no. of students & store their marks of P C M in array.

  /* #include <stdio.h>

  int main()
  {
      int r;
      printf("Enter the no. of students : ");
      scanf("%d", &r);
      int arr[r][3]; // Because three subjects means 3 columns
      for (int i = 0; i < r; i++)
      {
          for (int j = 0; j < 3; j++)
          {
              scanf("%d", &arr[i][j]);
          }
      }
      printf("\n");
      for (int i = 0; i < r; i++)
      {
          for (int j = 0; j < 3; j++)
          {
              printf("%d ", arr[i][j]);
          }
          printf("\n");
      }
  } */

  // Ques:2 Write a program to store 10 at every index of a 2D matrix with 5 rows and 5 columns

   /* #include <stdio.h>

  int main()
  {
      int arr[5][5];
      for (int i = 0; i < 5; i++)
      {
          for (int j = 0; j < 5; j++)
          {
              scanf("%d", &arr[i][j]);
          }
      }
      printf("\n");
      for (int i = 0; i < 5; i++)
      {
          for (int j = 0; j < 5; j++)
          {
              printf("%d ", arr[i][j]);
          }
          printf("\n");
      }
      return 0;
  } 
 */
  // Ques :3 Write a program to add two matrices.

  // Part 1 when matrices are given
  /* #include <stdio.h>

  int main()
  {
      int a[2][2] = {1, 2, 3, 4};
      int b[2][2] = {5, 6, 7, 8};
      int res[2][2];
      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              res[i][j] = a[i][j] + b[i][j];
              printf("%d", res[i][j]);
          }
          printf("\n");
      }
      return 0;
  } */

  // Part 2 when matrices element taken from user

  /* #include <stdio.h>

  int main()
  {
      int a[2][2];
      int b[2][2];
      int res[2][2];
      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              scanf("%d", &a[i][j]);
          }
      }
      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              scanf("%d", &b[i][j]);
          }
      }
      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              res[i][j] = a[i][j] + b[i][j];
              printf("%d ", res[i][j]);
          }
          // printf("\n");
      }
      return 0;
  } */

  // Part 3 adding matrices witout using extra matrix(array)

  // Ques :4 Find the sum of a given matrix of n x m

  /* #include <stdio.h>

  int main()
  {
      int r;
      printf("Enter the number of rows is : ");
      scanf("%d", &r);
      int c;
      printf("Enter the number of columns is : ");
      scanf("%d", &c);
      int arr[r][c];
      int sum = 0;
      for (int i = 0; i < r; i++)
      {
          for (int j = 0; j < c; j++)
          {
              scanf("%d", &arr[i][j]);
          }
      }
      for (int i = 0; i < r; i++)
      {
          for (int j = 0; j < c; j++)
          {
              printf("%d ", arr[i][j]);
              sum = sum + arr[i][j];
          }
          printf("\n");
      }
      printf("The sum of the given matrix is %d", sum);
      return 0;
  } */

  // Ques :5 Find out the maximum & minimum element and their respective index in a 2D array.

  /* #include <stdio.h>
  #include <limits.h>

  int main()
  {
      int arr[3][3] = {17, 25, 13, 4, 75, 44};
      int max = INT_MIN;
      int min = INT_MAX;
      int i1, i2, i3, i4;

      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              if (max < arr[i][j])
              {
                  max = arr[i][j];
                  i1 = i;
                  i2 = j;
              }
          }
      }
      for (int i = 0; i < 2; i++)
      {
          for (int j = 0; j < 2; j++)
          {
              if (min > arr[i][j])
              {
                  min = arr[i][j];
                  i3 = i;
                  i4 = j;
              }
          }
      }
      printf("The maximum element is %d and its index is : (%d,%d)\n", max, i1, i2);
      printf("The minimum element is %d and its index is :  (%d,%d)", min, i3, i4);
      return 0;
  } */

  // Ques :6 Given a matrix ‘arr’ of dimension m * n and 2 coordinates (l1, r1) and (l2, r2). Return the sum of the rectangle from (l1,r1) to (l2, r2).

  // Means a[4][5]; // Given m = 4 & n = 5;

  //     0    1    2    3    4
  // 0  (0,0)(0,1)(0,2)(0,5)(0,4)
  // 1  (1,0)(1,1)(1,2)(1,3)(1,4)
  // 2  (2,0)(2,1)(2,2)(2,3)(2,4)
  // 3  (3,0)(3,1)(3,2)(3,3)(3,4)

  // let (l1,r1)= (0,1) & (l2,r2) =(2,4)
  // means find the sum of the rectangle that are made by these coordinates

  /* #include <stdio.h>

  int main()
  {
      int arr[4][5] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20}; // Given
      int l1 = 0, r1 = 1, l2 = 2, r2 = 4;                                                      // Given
      int sum = 0;
      for (int i = 0; i < 3; i++)
      {
          for (int j = 1; j < 5; j++)
          {
              sum = sum + arr[i][j];
          }
      }
      printf("the sum of the rectangle made by coordinates is %d", sum);
      return 0;
  }
   */

   // Ques :7 WAP to print the row number having the maximum sum in a given matrix & the maxsum.

   /* #include <stdio.h>
   #include <limits.h>

   int main()
   {
       int arr[4][5] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20}; // Given
       int max = INT_MIN;
       int idx;
       for (int i = 0; i < 4; i++)
       {
           int sum = 0;
           for (int j = 0; j < 5; j++)
           {
               sum += arr[i][j];
           }
           if (max < sum)
           {
               max = sum;
               idx = i;
           }
       }
       printf("the maxsum is %d and the row number is %d", max, idx);
       return 0;
   } */

   // Ques :8 Given a matrix having 0-1 only, find the row with the maximum number of 1’s

   //       0    1    2    3    4
   //
   // 0     0    0    1    0    0
   // 1     1    0    1    0    1
   // 2     0    1    0    1    0
   // 3     1    1    0    1    1

   /* #include <stdio.h>
   #include <limits.h>

   int main()
   {
       int arr[4][5] = {0, 0, 1, 0, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 1, 0, 1, 1}; // Given
       int max = INT_MIN;
       int idx;
       for (int i = 0; i < 4; i++)
       {
           int sum = 0;
           for (int j = 0; j < 5; j++)
           {
               if (arr[i][j] == 1)
                   sum ++;
           }
           if (max < sum)
           {
               max = sum;
               idx = i;
           }
       }
       printf("the max number of 1 is %d and the row number is %d", max, idx);
       return 0;
   } */

   // Ques :9 WAP to Print the transpose of the matrix entered by the user & Store it in a separate matrix.  (Leetcode - 867)

   //       0    1    2                           //     0   1
   //                                             // 0   1   4
   // 0     1    2    3     -----> Transpose ---> // 1   2   5
   // 1     4    5    6                           // 2   3   6

   /* #include <stdio.h>

   int main()
   {
       int r;
       printf("Enter the number of rows : ");
       scanf("%d", &r);
       int c;
       printf("Enter the number of columns : ");
       scanf("%d", &c);
       int arr[r][c]; // r*c total elements
       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");

       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               printf("%d ", arr[i][j]); // Printing Output
           }
           printf("\n");
       }

       // store the tranpose
       int brr[c][r];
       for (int i = 0; i < c; i++)
       {
           for (int j = 0; j < r; j++)
           {
               brr[i][j] = arr[j][i];
           }
           printf("\n");
       }

       printf("Printing transpose\n");
       for (int i = 0; i < c; i++)
       {
           for (int j = 0; j < r; j++)
           {
               printf("%d ", brr[i][j]);
           }
           printf("\n");
       }
       return 0;
   } */

   // Ques :10 Write a program to change given the n*n matrix into its transpose (Leetcode - 867).
   // NOTE: DO it without using extra array/matrix

   // 1 2 3        1 4 7
   // 4 5 6 -----> 2 5 8
   // 7 8 9        3 6 9

   /* #include <stdio.h>

   int main()
   {
       int n;
       printf("Enter the number of rows/columns : ");
       scanf("%d", &n);
       int arr[n][n]; // n*n total elements
       printf("Enter all elements\n");

       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");
       // making transpose
       for (int i = 0; i < n; i++)
       {
           for (int j = i; j < n; j++) // OR (int j = 0; j = i; j++);
           {
               int temp = arr[i][j];
               arr[i][j] = arr[j][i];
               arr[j][i] = temp;
           }
       }
       // Output/printing transpose
       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               printf("%d ", arr[i][j]);
           }
           printf("\n");
       }

       return 0;
   } */

   // Ques :11 Write a program to rotate a matrix 90° clockwise. (Leetcode - 48)
   // NOTE: DO it without using extra array/matrix

   // 1 2 3                                    7 4 1
   // 4 5 6 ------> 90 degree C.W. Rotate ---> 8 5 2
   // 7 8 9                                    9 6 3

   // Part 1 : Directly / Witout using Transpose method
   /* #include <stdio.h>

   int main()
   {
       int n;
       printf("Enter the number of rows/columns : ");
       scanf("%d", &n);
       int arr[n][n]; // n*n total elements
       printf("Enter all elements\n");

       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");

       // Output/printing Rotated matrix
       for (int i = 0; i < n; i++)
       {
           for (int j = n - 1; j >= 0; j--)
           {
               printf("%d ", arr[j][i]);
           }
           printf("\n");
       }

       return 0;
   } */

   // Part 2 : Using Transpose method

   // Original                Tranposed                      Roated matrix
   // 1 2 3                   1 4 7                               7 4 1
   // 4 5 6 ------> Traspose  2 5 8 ------> Reverse each row ---> 8 5 2
   // 7 8 9                   3 6 9                               9 6 3

   /* #include <stdio.h>

   int main()
   {
       int n;
       printf("Enter the number of rows/columns : ");
       scanf("%d", &n);
       int arr[n][n]; // n*n total elements
       printf("Enter all elements\n");

       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");
       // Step-1:making transpose
       for (int i = 0; i < n; i++)
       {
           for (int j = i; j < n; j++) // OR (int j = 0; j = i; j++);
           {
               int temp = arr[i][j];
               arr[i][j] = arr[j][i];
               arr[j][i] = temp;
           }
       }
       // Printing Transpose
       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               printf("%d ", arr[i][j]);
           }
           printf("\n");
       }
       printf("\n");

       // Step-2:Reverse each row of transposed matrix/array
       for (int i = 0; i < n; i++)
       {
           int j = 0;
           int k = n - 1;
           while (j < k)
           {
               // Swapping arr[i][j] with arr[i][k]
               int temp = arr[i][j];
               arr[i][j] = arr[i][k];
               arr[i][k] = temp;
               j++;
               k--;
           }
       }
       // ---------------OR-------------
       //  for (int i = 0; i < n; i++)
       // {
       //     for (int j = n - 1; j >= 0; j--)
       //     {
       //         printf("%d ", arr[i][j]);
       //     }
       //     printf("\n");
       // }

       // Printing roated array
       for (int i = 0; i < n; i++)
       {
           for (int j = 0; j < n; j++)
           {
               printf("%d ", arr[i][j]);
           }
           printf("\n");
       }

       return 0;
   } */

   // Ques :12 Write a program to print the multiplication of two matrices given by the user

   //  Rules for matrix multiplication:
   // a[m][n] * b[p][q] = res[m][q]
   // 1) n == p
   // 2) resultant order is m*q
   // 3) A*B != B*A where A & B are matrix

   // 1 2                1 2 3 4                  11 14 17 20
   // 3 4 multiply with  5 6 7 8  -----> result   23 30 37 44
   // 5 6                                         35 46 57 68

   /* #include <stdio.h>

   int main()
   {
       int m, n, p, q;
       printf("Enter the no. of row & column for matrix a : ");
       scanf("%d %d", &m, &n);
       // printf("Enter the no. of column for matrix a : ");
       // scanf("%d", n);
       printf("Enter the no. of row & column for matrix b : ");
       scanf("%d %d", &p, &q);
       // printf("Enter the no. of column for matrix b : ");
       // scanf("%d", q);
       int a[m][n];
       int b[p][q];
       int res[m][q];

       printf("Enter elements for matrix a \n");

       for (int i = 0; i < m; i++)
       {
           for (int j = 0; j < n; j++)
           {
               scanf("%d", &a[i][j]); // Taking Input for matrix a
           }
       }
       printf("\n");

       printf("Enter elements for matrix b \n");

       for (int i = 0; i < p; i++)
       {
           for (int j = 0; j < q; j++)
           {
               scanf("%d", &b[i][j]); // Taking Input for matrix b
           }
           // printf("\n");
       }
       printf("\n");

       // printing matrix a and b

       for (int i = 0; i < m; i++)
       {
           for (int j = 0; j < n; j++)
           {
               printf("%d ", a[i][j]);
           }
           printf("\n");
       }
       printf("\n");

       for (int i = 0; i < p; i++)
       {
           for (int j = 0; j < q; j++)
           {
               printf("%d ", b[i][j]);
           }
           printf("\n");
       }
       printf("\n");
       // check
       if (n != p)
       {
           printf("The matrices cannot be multiplied");
       }

       else
       {
           // multiplying matrix a & b
           for (int i = 0; i < m; i++)
           {
               for (int j = 0; j < q; j++)
               {
                   res[i][j] = 0;
                   for (int k = 0; k < n; k++)
                   { // i row of a[][] & j column of [][]
                       // res[i][j] = (a[i][0], a[i][1]......) * (b[0][j], b[1][j]......)
                       res[i][j] += a[i][k] * b[k][j];
                   }
               }
           }
           printf("the resultant matrix is : \n");
           for (int i = 0; i < m; i++)
           {
               for (int j = 0; j < q; j++)
               {
                   printf("%d ", res[i][j]);
               }
               printf("\n");
           }
       }

       return 0;
   } */

   // Ques :12 Wave Print-1

   // 1 2 3                1 2 3
   // 4 5 6 ------> Output 6 5 4 OR 1 2 3 6 5 4 7 8 9
   // 7 8 9                7 8 9

   /* #include <stdio.h>

   int main()
   {
       int r;
       printf("Enter the number of rows : ");
       scanf("%d", &r);
       int c;
       printf("Enter the number of columns : ");
       scanf("%d", &c);
       int arr[r][c]; // r*c total elements
       printf("Enter all the elements\n");
       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");

       for (int i = 0; i < r; i++)
       {
           if (i % 2 == 0)
           {
               for (int j = 0; j < c; j++)
               {
                   printf("%d ", arr[i][j]); // Printing Output
               }
           }
           else
           {
               for (int j = c - 1; j >= 0; j--)
               {
                   printf("%d ", arr[i][j]);
               }
           }
           printf("\n");
       }
       return 0;
   } */

   // Ques :13 Wave Print-2

   // 1 2 3                1 4 7
   // 4 5 6 ------> Output 8 5 2 OR 1 4 7 8 5 2 3 6 9
   // 7 8 9                3 6 9

   /* #include <stdio.h>

   int main()
   {
       int r;
       printf("Enter the number of rows : ");
       scanf("%d", &r);
       int c;
       printf("Enter the number of columns : ");
       scanf("%d", &c);
       int arr[r][c]; // r*c total elements
       printf("Enter all the elements\n");
       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");

       for (int j = 0; j < c; j++)
       {
           if (j % 2 == 0)
           {
               for (int i = 0; i < r; i++)
               {
                   printf("%d ", arr[i][j]); // Printing Output
               }
           }
           else
           {
               for (int i = r - 1; i >= 0; i--)
               {
                   printf("%d ", arr[i][j]);
               }
           }
           printf("\n");
       }
       return 0;
   } */

   // Ques :14 Wave Print-3

   // 1 2 3                7 4 1
   // 4 5 6 ------> Output 2 5 8 OR 7 4 1 2 5 8 9 6 3
   // 7 8 9                9 6 3

   /* #include <stdio.h>

   int main()
   {
       int r;
       printf("Enter the number of rows : ");
       scanf("%d", &r);
       int c;
       printf("Enter the number of columns : ");
       scanf("%d", &c);
       int arr[r][c]; // r*c total elements
       printf("Enter all the elements\n");
       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");

       for (int j = 0; j < c; j++)
       {
           if (j % 2 == 0)
           {
               for (int i = r - 1; i >= 0; i--)
               {
                   printf("%d ", arr[i][j]);
               }
           }
           else
           {
               for (int i = 0; i < r; i++)
               {
                   printf("%d ", arr[i][j]); // Printing Output
               }
           }
           printf("\n");
       }
       return 0;
   } */

   // Ques :15 Given an r x c matrix ‘arr’, print all elements of the matrix in spiral order. (Leetcode - 54)
   // NOTE: See detailed solution & algorithum of this question in 1-d arrary chapter c notes
   // 1  2  3  4
   // 5  6  7  8 ------> Output 1 2 3 4 8 12 11 10 9 5 6 7
   // 9 10 11 12

   /*  #include <stdio.h>

   int main()
   {
       int r;
       printf("Enter the number of rows : ");
       scanf("%d", &r);
       int c;
       printf("Enter the number of columns : ");
       scanf("%d", &c);
       int arr[r][c]; // r*c total elements
       printf("Enter all the elements\n");
       for (int i = 0; i < r; i++)
       {
           for (int j = 0; j < c; j++)
           {
               scanf("%d", &arr[i][j]); // Taking Input
           }
       }
       printf("\n");
       // printing spiral
       int minr = 0;     // minimun row
       int maxr = r - 1; // maximum row
       int minc = 0;     // minimum column
       int maxc = c - 1; // maximum column
       int tne = r * c;  // total no. of element
       int count = 0;
       while (count < tne)
       {
           // print the minimum row
           for (int j = minc; j <= maxc && count < tne; j++)
           {
               printf("%d ", arr[minr][j]);
               count++;
           }
           minr++;
           // print the maximum column
           for (int i = minr; i <= maxr && count < tne; i++)
           {
               printf("%d ", arr[i][maxc]);
               count++;
           }
           maxc--;
           // print the maximum row
           for (int j = maxc; j >= minc && count < tne; j--)
           {
               printf("%d ", arr[maxr][j]);
               count++;
           }
           maxr--;
           // print the minimum column
           for (int i = maxr; i >= minr && count < tne; i--)
           {
               printf("%d ", arr[i][minc]);
               count++;
           }
           minc++;
       }
       return 0;
   } */

   // Ques :16 Given a positive integer n, generate a n x n square matrix filled with elements from 1 to n^2(n square) in spiral order. (Leetcode - 59)

/* #include <stdio.h>

int main()
{
    int n;
    printf("Enter the number of rows/columns : ");
    scanf("%d", &n);
    int arr[n][n]; // n*n total elements // Square matrix

    // taking input as spiral in matrix
    int minr = 0;     // minimun row
    int maxr = n - 1; // maximum row
    int minc = 0;     // minimum column
    int maxc = n - 1; // maximum column
    int tne = n * n;  // total no. of element
    int count = 0;
    while (count < tne)
    {
        // input the minimum row
        for (int j = minc; j <= maxc && count < tne; j++)
        {
            count++;
            arr[minr][j] = count;

        }
        minr++;
        // input the maximum column
        for (int i = minr; i <= maxr && count < tne; i++)
        {
            count++;
            arr[i][maxc] = count;

        }
        maxc--;
        // input the maximum row
        for (int j = maxc; j >= minc && count < tne; j--)
        {
            count++;
            arr[maxr][j] = count;

        }
        maxr--;
        // input the minimum column
        for (int i = maxr; i >= minr && count < tne; i--)
        {
            count++;
            arr[i][minc] = count;
        }
        minc++;
    }
    printf("\n");
    // Printing the resultant spiral matrix 
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d ", arr[i][j]); // print output
        }
        printf("\n");
    }
    return 0;
}
 */