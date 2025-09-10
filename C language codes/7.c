// CHAPTER 7 : ARRAY See all the related notes to this chapter in c notes Notebook

// basics of array

/* include <stdio.h>

int main()
{
  int arrr[5]; // aray declaration
  a[0] = 1;    // array intialisation
  a[1] = 2;    // array intialisation
  a[2] = 3;    // array intialisation
  a[3] = 4;    // array intialisation
  a[4] = 5;    // array intialisation

  // int arr[5] ={2,4,6,8,1}; // array declaration & intialisation
  // arr[4]=100; //{2,4,6,8,100}
  // arr[1]=1;   //{2,1,6,8,100}
  // printf("%d",arr[2]); //gives output 6
  // printf("%d",arr[10]); //gives error as 'index out of bound error'
  // printf("%d",arr[-1]); //gives error
  // float a[3]={1.2,3.4,5.6};
  // printf("%f",a[2]); //gives output 5.6
  char c[4] = {'A', 'b', 'y', '%'};
  printf("%c", c[2]); // gives output y

  return 0;
} */

// Ques: Taking input
// method 1

/* #include <stdio.h>

int main()
{
  int arr[5]; // taking input
  printf("Enter first element : ");
  scanf("%d", &arr[0]);
  printf("Enter second element : ");
  scanf("%d", &arr[1]);
  printf("Enter third element : ");
  scanf("%d", &arr[2]);
  printf("Enter fourth element : ");
  scanf("%d", &arr[3]);
  printf("Enter fifth element : ");
  scanf("%d", &arr[4]);

  printf("%d", arr[3]);
  return 0;
} */

// @PROBLEM : if we have to input 40 elements than what we can do?
// ANS: using loops

// Method 2
/* #include <stdio.h>

int main()
{
  int arr[5]; // Taking input
  for (int i = 0; i <= 4; i++)
  {
    printf("Enter element no. %d : ", i + 1);
    scanf("%d", &arr[i]);
  }
  printf("%d", arr[2]);
  return 0;
}
 */
// Ques: Printing output
// Method 1

/*#include <stdio.h>

int main()
{
  int arr[5] = {2, 4, 6, 8, 1}; // Printing output
  for (int i = 0; i <= 4; i++)
    printf("%d ", arr[i]);
  return 0;
} */

// Method 2
/* #include <stdio.h>

int main()
{
  int arr[5]; // Taking input
  for (int i = 0; i <= 4; i++)
  {
    printf("Enter element no. %d : ", i + 1);
    scanf("%d", &arr[i]);
  }

  for (int i = 0; i <= 4; i++) // Printing Output
  {
    printf("%d ", arr[i]);
  }
  return 0;
} */

// Ques: 1 Take input from user in array with 5 elements & print the reverse array
/* #include <stdio.h>

int main()
{
  int arr[5]; // Taking input
  for (int i = 0; i <= 4; i++)
  {
    printf("Enter element no. %d : ", i + 1);
    scanf("%d", &arr[i]);
  }

  for (int i = 4; i >= 0; i--) // Printing Output
  {
    printf("%d ", arr[i]);
  }
  return 0;
} */

// Ques:2 Given an array of marks of 10 students, if the mark of any student is less than 35
// print its roll number. [roll number here refers to the index of the array.The marks are
// 95, 90, 31, 25, 100, 50, 65, 89, 97, 30

/* #include <stdio.h>

int main()
{
  int marks[10] = {95, 90, 31, 25, 100, 50, 65, 89, 97, 30}; // given

  for (int i = 0; i <= 9; i++)
  {
    if (marks[i] < 35)
      printf("%d\n", i);
  }
  return 0;
} */

// Ques:3 Are the following array declarations correct?

// int a(25);
// FALSE ---> int a[25];

// int size=10,b[size];
// TRUE ---> // int size=10;
// int b[10];

// int c={0,1,2};
// FALSE ---> int c[3]={0,1,2}

// Ques:4 Which element of the array does this expression reference? num[4]

// Ans: num[4] refres to 5th element

// Topic: Address of array elements ---> see detailed concept of this in c notes notebook

/* #include <stdio.h>

int main()
{
  int arr[5] = {2, 3, 4, 1, 5};
  for (int i = 0; i < 5; i++)
  {
    printf("%p\n", &arr[i]);
  }
  return 0;
} */

// Ques : 5 Predict the output
/* #include <stdio.h>

int main()
{
  int num[26], temp;
  num[0] = 100;
  num[25] = 200;
  temp = num[25];
  num[25] = num[0];
  num[0] = temp;
  printf("\n%d %d", num[0], num[25]);

  return 0;
}*/

// Output:
// 200 100

// Ques : 6 Predict the output
/* #include <stdio.h>

int main()
{
  int sub[50], i;
  for (i = 0; i <= 48; i++);
  {
    sub[i] = i;
    printf("\n%d", sub[i]);
  }
  return 0;
} */

// Output: 49 // because there is a semicolon just after the loop
// therfor the loops terminates and the statement in curley braces once executed as we declared and intiated the variable i

// Topic : Garbage value

/* #include <stdio.h>

int main()
{
  int arr[5];           // here arr is not intialised that's why it return any random garbage value
  printf("%d", arr[0]); // it returns any random value that is garbage value
  int a;
  printf("%d", a);

  return 0;
} */

// Ques: 7 Point out the errors (if any) in the following code:

/* #include <stdio.h>
int main()
{
  int i, a = 2, b = 3;
  int arr[2 + 3];
  for (i = 0; i < a + b; i++)
  {
    scanf("%d", &arr[i]); // you have enter the input through output screen
                          // at output screen it shows blank because it wants to input from you
    printf("\n%d", arr[i]); // after entering the input it print that input as output and this will happen 5 times
  }
} */

/* Answer :
Input:1
Output:1
Input:2
Output:2
Input:3
Output:3
Input:4
Output:4
Input:5
Output:5 */

// Ques: 8 Point out the errors (if any) in the following code:

/* #include <stdio.h>
int main()
{
  int size;
  scanf("%d", &size);
  int arr[size];
  for (i = 1; i <= size; i++)
  {
    scanf("%d", arr[i]);
    printf("%d", arr[i]);
  }
} */

// Output : there is no output beacause there is a error that is variable 'i' is not declared thats why loop is not executed

// Ques: 9 Calculate the sum of all the elements in the given array.

/* #include <stdio.h>
int main()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int sum = 0;
  for (int i = 0; i < 10; i++)
  {
    sum = sum + arr[i];
  }
  printf("the sum of all the elements in the given array is %d", sum);
  return 0;
} */

// Ques: 10 Take input from the user the size of array and then take input also for elements of that array.

/* #include <stdio.h>
int main()
{
  int n;
  printf("Enter the size of the array: ");
  scanf("%d", &n);
  int arr[n];
  for (int i = 0; i < n; i++)
  {
    scanf("%d", &arr[i]); // first enter n number in output screen then it gives output
  }
  for (int i = 0; i < n; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
} */

// Ques: 11 Calculate the product of all the elements in the given array.

/* #include <stdio.h>
int main()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int product = 1;
  for (int i = 0; i < 10; i++)
  {
    product = product * arr[i];
  }
  printf("the product of all the elements in the given array is %d", product);
  return 0;
} */

// Ques: 12 find the maximum value out of all the element in the array OR Searching the maximum element

// Solution 1:-
/* #include <stdio.h>
int main()
{
  int arr[8] = {9, 2, 11, 200, 3, 4, 8, 7};
  int max = -1;
  for (int i = 0; i < 8; i++)
  {
    if (max < arr[i])
    {
      max = arr[i];
    }
  }
  printf("%d", max);
  return 0;
}*/

// Solution 2:- if array contains negative values that what?
/* #include <stdio.h>
int main()
{
  int arr[8] = {-9, -2, -11, -200, -3, -4, -8, -7};
  int max = arr[0]; // if the array contain negative values & max = -1 then the outout is wrong therefor max=arr[0]
  for (int i = 0; i < 8; i++)
  {
    if (max < arr[i])
    {
      max = arr[i];
    }
  }
  printf("%d", max);
  return 0;
} */

// Solution 2:- Using climits library
/*#include <stdio.h>
 #include <limits.h>
int main()
{
  int arr[8] = {-9, -2, -11, 200, -3, -4, -8, -7};
  int max = INT_MIN; // INT_MIN = -2147483648 this is the smallest value of integers
  for (int i = 0; i < 8; i++)
  {
    if (max < arr[i])
    {
      max = arr[i];
    }
  }
  printf("%d", max);
  return 0;
} */

// Ques: 13 find the minimum value out of all the element in the array OR Searching the minimum element

/* #include <limits.h>
#include <limits.h>

int main()
{
  int arr[8] = {-9, -2, -11, -200, -3, -4, -8, -7};
  int min = INT_MAX; // INT_MAX = 2147483647 this is the largest value of integers
  for (int i = 0; i < 8; i++)
  {
    if (min > arr[i])
    {
      min = arr[i];
    }
  }
  printf("%d", min);
  return 0;
} */

// Ques: 14 MCQ: What is the difference between the 5's in these two expressions?

/* int num[5];

num[5] = 11;

1. first is particular element, second is type

2. first is array size, second is particular element

3. first is particular element, second is array size

4. both specify array size */

// Answer: option 2.

// Ques: 15 MCQ: What would happen if you assign a value to an element of an array whose subscript exceeds the size of the array?

/* 1. the element will be set to 0

2. nothing, it is done all the time

3. other data may be overwritten

4. error message from the compiler */

// Answer: option 4. it means if we give value to that indices that is not present in the array
// OR say giving value to array that exceeds the size of array

// *********************** Passing array to function( pass by reference only) ***************************

// Note : Passing array to function only works on pass by reference not on pass by value
// in C C++ JAVA :- working of passing array to function in all are same

// means if we can change anything in external function it also appars as it is in actual
// array of the main fn means the array of the main fn or say the address of that array is
// passed through function

// e.g. passing integer to function by pass by value

/*#include <stdio.h>

void fun(int a)
{
  a = 109;
  return;
}

int main()
{
  int a = 4;
  printf("%d \n", a);
  fun(a);
  printf("%d \n", a);
  return 0;
} */

// Output :
// 4
// 4  because work on pass by value

// e.g. passing array to function (pass by reference)
// solution 1: with same name of array
/* #include <stdio.h>

void fun(int arr[])
{
  arr[0] = 10;
  return;
}

int main()
{
  int arr[5] = {1, 2, 3, 4, 5};
  printf("%d \n", arr[0]);
  fun(arr);
  printf("%d \n", arr[0]);
  return 0;
} */

// Output :
// 1
// 10  because work on pass by reference(address)

// solution 2: with different name of array (in both it is work same)
/* #include <stdio.h>

void fun(int X[])
{
  X[0] = 100;
  return;
}

int main()
{
  int arr[5] = {1, 2, 3, 4, 5};
  printf("%d \n", arr[0]);
  fun(arr);
  printf("%d \n", arr[0]);
  return 0;
} */

// Output :
// 1
// 100 because work on pass by reference(address)

// Ques: 16 swapping array's two elements using function

/* #include <stdio.h>

void fun(int arr[])
{
  int temp = arr[0];
  arr[0] = arr[1];
  arr[1] = temp;
  return;
}

int main()
{
  int arr[2] = {1, 5};
  printf("%d %d\n", arr[0], arr[1]);
  fun(arr);
  printf("%d %d\n", arr[0], arr[1]);
  return 0;
} */

// Ques: 17 MCQ: when you pass an array as an argument to a function, what actually gets passed?

/* 1. address of the array

2. values of the elements of the array

3. address of thr first element of the array

4. number of elements of the array */

// Answer: option 3.

// Ques: 18 MCQ: State True or False:

/* 1. the array int num[26] has twenty-six elements.
2. the expression num[1] designates the first element in the array.
3. it is necessary to intialize the array at the time of declaration.
4. the expression num[27] designates the twenty-eight element in the array.
 */

// Answer:
// 1. TRUE
// 2. FALSE
// 3. FALSE
// 4. TRUE

// Ques: 19 : Given an array of integers, change the value of all odd indexed elements to its second multiple(means multiply by 2 as third multiple means multiply by 3) and increment all even indexed value by 10.

/* #include <stdio.h>

int main()
{
  int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8}; // Given
  for (int i = 0; i < 8; i++)
  {
    if (i % 2 != 0)
      arr[i] = arr[i] * 2;
    else
      arr[i] = arr[i] + 10;
    printf("%d ", arr[i]);
  }
  return 0;
}
 */
// Ques 20 : Count the no. of element in given array having value greater than a given number x.

/* #include <stdio.h>
int main()
{
  int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8}; // Given
  int x = 4;                             // Given
  // count no. of elements having value more than 4 in the given array

  int count = 0;
  for (int i = 0; i < 8; i++)
  {
    if (arr[i] > x)
      count = count + 1;
    else
      count = count;
  }
  printf("Number of elements having value more than 4 in the given array is: %d", count);
  return 0;
} */

// Ques 21 : Find the difference between the sum of elements at even indices to the sum of elements at odd indices.

/* #include <stdio.h>
int main()
{
  int arr[8] = {1, 2, 3, 4, 5, 6, 7, 8}; // Given
  int evensum = 0;                       // 1+3+5+7=16
  int oddsum = 0;                        // 2+4+6+8=20

  for (int i = 0; i < 8; i++)
  {
    if (i % 2 != 0)
      oddsum += arr[i];
    else
      evensum += arr[i];
  }
  int diff = evensum - oddsum;
  printf("The difference is : %d", diff);
  return 0;
} */

// Ques 22 : Find the total no. of pairs in the array whose sum is equal to the given value x.

/* #include <stdio.h>
int main()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Given
  int x = 11;                                    // Given
  int pair = 0;                                  // 2+4+6+8=20

  for (int i = 0; i < 10; i++) // i < n/2+1
  {
    for (int j = i + 1; j < 10; j++)
    {
      if (arr[i] + arr[j] == x)
      {
        pair = pair + 1;
        printf("%d %d\n", arr[i], arr[j]);
      }
      else
        pair = pair;
    }
  }
  printf("\nThe total no. of pairs is : %d", pair);
  return 0;
} */

// Ques 23 : Find the total no. of Triplets in the array whose sum is equal to the given value x.

/* #include <stdio.h>
int main()
{
  int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // Given
  int x = 11;                                    // Given
  int triplet = 0;

  for (int i = 0; i < 10; i++) // i < n/2+1
  {
    for (int j = i + 1; j < 10; j++)
    {
      for (int k = j + 1; k < 10; k++)
      {
        if (arr[i] + arr[j] + arr[k] == x)
        {
          triplet = triplet + 1;
          printf("%d %d %d\n", arr[i], arr[j], arr[k]);
        }
        else
          triplet = triplet;
      }
    }
  }
  printf("\nThe total no. of triplets is : %d", triplet);
  return 0;
} */

// Ques 24 : Find the second largest element in the given array

// Solution Part 1

/* #include <stdio.h>
#include <limits.h>
int main()
{
  int arr[7] = {-10, -4, -200, -80, -19, -5, -12};
  int max = INT_MIN;  // INT_MIN = -2147483648 this is the smallest value of integers
  int smax = INT_MIN; // smax= second largest number
  for (int i = 0; i < 7; i++)
  {
    if (max < arr[i])
    {
      max = arr[i];
    }
  }
  // max = -4
  for (int i = 0; i < 7; i++)
  {
    if (arr[i] != max && smax < arr[i])
    {
      smax = arr[i];
    }
  }
  printf("%d", smax);
  return 0;
} */

// Solution Part 2

/* #include <stdio.h>
#include <limits.h>
int main()
{
  int arr[8] = {1, 2, 3, 4, 4, 3, 2, 1};
  int max = INT_MIN;  // INT_MIN = -2147483648 this is the smallest value of integers
  int smax = INT_MIN; // smax= second largest number
  for (int i = 0; i < 8; i++)
  {
    if (max < arr[i])
    {
      smax = max;   // smax is now previous max
      max = arr[i]; // max is now a new max
    }
    else if (smax < arr[i] && max != arr[i]) // max > arr[i]
    {
      smax = arr[i];
    }
  }

  printf("%d", smax);
  return 0;
} */

// Ques 24 : Write a program to copy the contents of one array into another in the reverse order.

/* #include <stdio.h>

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  int brr[7];
  for (int i = 0; i <= 6; i++)
  {
    brr[i] = arr[6 - i];
  }
  for (int i = 0; i <= 6; i++)
  {
    printf("%d ", brr[i]);
  }

  return 0;
}*/

// Ques 24 : Write a program to reverse the array witout using extra array.

// Solution Part 1: with using extra array

/* #include <stdio.h>

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  int brr[7];
  for (int i = 0; i <= 6; i++)
  {
    brr[i] = arr[6 - i];
  }
  for (int i = 0; i <= 6; i++)
  {
    arr[i] = brr[i];
  }
  for (int i = 0; i <= 6; i++)
  {
    printf("%d ", brr[i]);
  }

  return 0;
} */
// Solution Part 2: without using extra array( using swapping method )  @UsinG WHILE LOOP

/* #include <stdio.h>

void reverse(int arr[])
{
  int i = 0;
  int j = 6;
  while (i < j)
  {
    // swapping arr[i] with arr[j]
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
    i++;
    j--;
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  reverse(arr);

  for (int i = 0; i <= 6; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
} */

// Solution Part 3: without using extra array( using swapping method )  @UsinG FOR LOOP

/* #include <stdio.h>

void reverse(int arr[])
{
  for (int i = 0, j = 6; i < j; i++, j--)
  {
    // swapping arr[i] with arr[j]
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  reverse(arr);

  for (int i = 0; i <= 6; i++)
  {
    printf("%d ", arr[i]);
  }
  return 0;
} */

// Ques 25 : if an array arr contains n element, then check if the given array is palindrome or not.
// Palindrome means anything that are same when reading from starting and ending.

// PART 1:-

/* #include <stdio.h>

void reverse(int arr[])
{
  for (int i = 0, j = 6; i <= j;)
  {
    if (arr[i] == arr[j])
    {
      i++;
      j--;
      if (i == j)
      {
        printf("The given array arr is palindrome");
      }
    }
    else
    { printf("The given array arr is not palindrome");
      break;
    }
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 3, 2, 1};
  reverse(arr);

  for (int i = 0; i <= 6; i++)
  {
    printf(" %d ", arr[i]);
  }
  return 0;
} */

// PART 2:-

/* #include <stdio.h>

void reverse(int arr[])
{
  for (int i = 0, j = 6; i <= j;)
  {
    if (arr[i] == arr[j])
    {
      i++;
      j--;
      if (i == j)
      {
        printf("The given array arr is palindrome");
      }
    }
    else
    {
      printf("The given array arr is not palindrome");
      break;
    }
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 4, 2, 1};
  reverse(arr);

  for (int i = 0; i <= 6; i++)
  {
    printf(" %d ", arr[i]);
  }
  return 0;
}
 */

// Ques 25 : Reverse the part of array.
// e.g arr[7] = {1,2,3,4,5,6,7}
// after reversing part arr[7] = {1,5,4,3,2,6,7}, means 2-->5 & 3-->4

// Part 1 :- Witout using function

/* #include <stdio.h>

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  // reverse index 1-4

  for (int i = 1, j = 4; i <= j; i++, j--)
  {
    // swapping arr[i] with arr[j]
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }
  for (int i = 0; i <= 6; i++)
  {
    printf(" %d ", arr[i]);
  }
  return 0;
} */

// Part 2 :- With using finction

/* #include <stdio.h>

void reverse(int arr[], int si, int ei) // reverse part of array
{                                       // si = satrting index , ei = ending index
  for (int i = si, j = ei; i < j; i++, j--)
  {
    // swapping arr[i] with arr[j]
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  // reverse index 1-4
  reverse(arr, 1, 4);

  for (int i = 0; i <= 6; i++)
  {
    printf(" %d ", arr[i]);
  }
  return 0;
} */

// Ques 26 : Roate the given array arr by k steps, where k is non-negative.
// NOTE: k can be greater then n as well where n is the size of array arr.
// e.g arr={1,2,3,4,5,6,7}
// if k = 1, arr = {7, 1, 2, 3, 4, 5, 6};
// if k = 2, arr = {6, 7, 1, 2, 3, 4, 5};
// if k = 3, arr = {5, 6, 7, 1, 2, 3, 4};

/* #include <stdio.h>

void reverse(int arr[], int si, int ei) // reverse part of array
{                                       // si = satrting index , ei = ending index
  for (int i = si, j = ei; i < j; i++, j--)
  {
    // swapping arr[i] with arr[j]
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
  }
  return;
}

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7}; // Given
  int n = 7;                          // Given : size of the array
  int k = 3;                          // Given

  // steps
  k = k % n; //step 1
  reverse(arr, 0, n - 1); // step 2
  reverse(arr, 0, k - 1); // step 3
  reverse(arr, k, n - 1); // step 4 { see detailed notes, algorithum & solution of this que. in c notes }

  for (int i = 0; i <= 6; i++)
  {
    printf(" %d ", arr[i]);
  }
  return 0;
} */

// Ques 27 : Given array & a number x. find out if the number is present or not in the array if yes print its index.
// NOTE: it is a quetion of searching topic called Linear Search

/* #include <stdio.h>
#include <stdbool.h> // for using bool data type like int, float & char but it only store true or false value

int main()
{
  int arr[7] = {1, 2, 3, 4, 5, 6, 7};
  int x = 5;
  int idx = -1;
  bool flag = false;

  for (int i = 0; i <= 6; i++)
  {
    if (arr[i] == x)
    {
      flag = true;
      idx = i;
      break;
    }
  }
  if (flag == true)
  {
    printf("%d is present in the array & its index is %d", x, idx);
  }
  else
  {
    printf("%d is not present in the array", x);
  }
  return 0;
} */

// Ques 28 : Given an array containing elements from 1 to 100 except one element in this range is missing. find the missing element.
// means it takes 99 element means n=99 & indices will be 0-98

/* #include <stdio.h>

int main()
{
  int sum = 0;
  int sum2 = 0;
  for (int i = 0; i <= 98; i++)
  {
    sum = sum + arr[i];
  }
  for (int i = 0; i <= 99; i++) // OR USE FORMULA for sum of 1 to n is Sn = (n(n+1))/2 = (100(100+1))/2
  {
    sum2 = sum2 + arr[i]; // Using formula is preferable
  }
  int x = sum2 - sum;
  printf("%d is the missing number in the given array ", x);
  return 0;
} */

// Ques 28 : Write a program if any one element comes two times means find a duplicate element from the given array of integers.

/* #include <stdio.h>

int main()
{
  int arr[7] = {1, 2, 7, 4, 5, 6, 7}; // Given

  for (int i = 0; i <= 6; i++)
  {
    for (int j = i + 1; j <= 6; j++)
    {
      if (arr[i] == arr[j])
      {
        printf("%d is the duplicate number in the given array ", arr[i]);
        break;
      }
    }
  }
  return 0;
} */

// Ques 28 : find a unique number in a given array where all the elements are being repeated twice with one value being unique.

#include <stdio.h>
#include <stdbool.h>

int main()
{
  int arr[7] = {1, 3, 6, 1, 1, 2, 3};

  for (int i = 0; i <= 6; i++)
  {
    bool flag = false;
    for (int j = i + 1; j <= 6; j++)
    {
      if (arr[i] == arr[j])
      {
        flag = true;
      }
    }
    if (flag == false)
    {
      printf("%d is the unique number in the given array\n", arr[i]);
      break; // use break if only one no. is unique if more than one then remove break
    }
  }
  return 0;
}