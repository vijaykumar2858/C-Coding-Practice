// CHAPTER 6 : RECURSION See all the related notes to this chapter in c notes

// Ques:1 Make a function which calculates the factorial of n using recursion.

// SOLUTION 1:- Without using Recursion
/* #include <stdio.h>

int factorial(int n)
{
    int fact = 1;
    for (int i = 2; i <= n; i++)
    {
        fact = fact * i;
    }
    return fact;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int fact = factorial(n);
    printf("%d", fact);
    return 0;
} */

// SOLUTION 2:- Using Recursion

/* #include <stdio.h>

int factorial(int n)
{
    if (n == 1 || n == 0)
        return 1; // base case
    int recAns = n * factorial(n - 1);
    return recAns;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int fact = factorial(n);
    printf("%d", fact);
    return 0;
} */

// Ques:2 Print n times good morning using recursion

/* #include <stdio.h>

void greeting(int n) // using void when we have to print something repeatively using function & recursion
{
    if (n == 0)
        return; // base case
    printf("Good Morning\n");
    greeting(n - 1);
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    greeting(n);
    return 0;
} */

// Ques:3 Print n to 1 using recursion

/* #include <stdio.h>

void decreasing(int n) // using void when we have to print somrthing repeatively using function & recursion
{
    if (n == 0)
        return; // base case
    printf("%d\n", n);
    decreasing(n - 1);
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    decreasing(n);
    return 0;
} */

// Ques:3 Print 1 to n using recursion

// Solution 1:- using extra parameter called Parametrized way

/* #include <stdio.h>

void increasing(int x, int n) // using void when we have to print somrthing repeatively using function & recursion
{
    if (x > n)
        return; // base case
    printf("%d\n", x);
    increasing(x + 1, n); // using extra (int x) parameter
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    increasing(1, n); // using extra (int x) parameter
    return 0;
} */

// ***********************VERY VERY IMPORTANT***************
// Solution 2:- Print 1 to n after recursive call

// Syntax

/* fun()
{
  base case
  code
  recursive call
  code
  return
}  */

/* #include <stdio.h>

void increasing(int n) // using void when we have to print somrthing repeatively using function & recursion
{
    if (n == 0)
        return;        // base case
    increasing(n - 1); // recursive call
    printf("%d\n", n); // code
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    increasing(n);
    return 0;
} */

// Ques:4 Print decreasing increasing using recursion

/* #include <stdio.h>

void de_increasing(int n) // using void when we have to print somrthing repeatively using function & recursion
{
    if (n == 0)
        return;        // base case
    printf("%d\n", n); // code
    de_increasing(n - 1); // recursive call
    printf("%d\n", n); // code
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    de_increasing(n);
    return 0;
} */

// Ques :5 Print sum from 1 to n (Parameterised)

/* #include <stdio.h>

void sum(int n, int s) // using void when we have to print somrthing repeatively using function & recursion
{
    if (n == 0)
    {
        printf("%d", s);
        return; // base case
    }
    sum(n - 1, s + n); // recursive call
    return;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    sum(n, 0);
    return 0;
} */

// Ques :6 Print sum from 1 to n (Parameterised)

/* #include <stdio.h>

int sum(int n) // using void when we have to print somrthing repeatively using function & recursion
{
    if (n == 1 || n == 0)
        return n;          // base case
    return n + sum(n - 1); // recursive call // sum(4) = 1+2+3+4= 4 + sum(3)
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int s = sum(n);
    printf("%d", s);

    return 0;
} */

// Ques :7 Make a function which calculates ‘a’ raised to the power ‘b’ using recursion

/* #include <stdio.h>

int power(int a, int b)
{
    if (b == 0)
        return 1;
    return a * power(a, b - 1);
}
int main()
{
    int a;
    printf("Enter base: ");
    scanf("%d", &a);
    int b;
    printf("Enter power: ");
    scanf("%d", &b);
    int p = power(a, b);
    printf("%d raised to the power %d is %d ", a, b, p);

    return 0;
} */

// ************************************** Multiple Calls ***************************************************

// Ques :8 Write a function to calculate the nth fibonacci number using recursion
// 1 1 2 3 5 8  13  21  34  55  89...  #fibonacci series
// 1 2 3 4 5 6  7   8   9   10  11...  #Serial number(nth term)

/* #include <stdio.h>

int fibo(int n)
{
    if (n <= 2) // OR if(n==1 || n==2)
        return 1;
    return fibo(n - 1) + fibo(n - 2);// USING Multiple Calls // int ans1 = fibo(n - 1); int ans2 = fibo(n - 2);
 // fibo(11) = fibo(10) + fibo(9)     // int ans = ans1 + ans2;  return ans;
}

int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    printf("%d", fibo(n)); // OR int f = fibo(n);   printf("%d", f);
    return 0;
} */

// Ques :9 Stair Path - I : find no. of ways, so that the person reaches the nth stair
// Conditions: take only single step, double step

/* #include <stdio.h>

int stair(int n)
{
    if (n <= 2)  // OR  if(n==1 || n==2)
        return n;
    return stair(n - 1) + stair(n - 2);
}

int main()
{
    int n;
    printf("Enter number of stair: ");
    scanf("%d", &n);
    int ways = stair(n);
    printf("%d", ways);
    return 0;
} */

// Ques :9 Stair Path - II : find no. of ways, so that the person reaches the nth stair
// Conditions: take only single step, double step, third step

/* #include <stdio.h>

int stair(int n)
{
    if (n <= 2) // OR  if(n==1 || n==2)
        return n;
    if (n == 3)
        return 4;
    return stair(n - 1) + stair(n - 2) + stair(n - 3);
}

int main()
{
    int n;
    printf("Enter number of stair: ");
    scanf("%d", &n);
    int ways = stair(n);
    printf("%d", ways);
    return 0;
} */

// Ques :10 Power function (logarithmic)

/* #include <stdio.h>

int powerlog(int a, int b)
{
    if (b == 0) // a^0 =1 we know
        return 1;
    int x = powerlog(a, b / 2); // pow(a,b) = pow(a,b/2) * pow(a,b/2) as a^b = a^b/2 * a^b/2
    if (b % 2 == 0)             // if power is even
        return x * x;           // a^100 = a^50 * a^50
    else                        // if power is odd
        return x * x * a;       // a^25 = a^12 * a^12 *a
}

int main()
{
    int a;
    printf("Enter base: ");
    scanf("%d", &a);
    int b;
    printf("Enter power: ");
    scanf("%d", &b);
    int p = powerlog(a, b);
    printf("%d raised to the power %d is %d ", a, b, p);

    return 0;
} */

// Ques:11 Maze path-I :find total no. of ways, so that the person reaches the final box(nth row & mth column)
// Conditions: "take only single step at a time", "Down , Right"
// we have to goes from (1,1) to (n,m) where n--> no. of rows & m--> no. of columns

// ************************ Solution 1 *******************************
/* #include <stdio.h>

int maze(int cr, int cc, int er, int ec) // cr & cc (current row & column ) and er & ec (ending row & column)
{
    int downways = 0;
    int rightways = 0;
    if (cr == er && cc == ec)
        return 1;
    if (cr == er)
    {
        rightways += maze(cr, cc + 1, er, ec);
    }
    if (cc == ec)
    {
        downways += maze(cr + 1, cc, er, ec);
    }
    if (cr < er && cc < ec)
    {
        rightways += maze(cr, cc + 1, er, ec);
        downways += maze(cr + 1, cc, er, ec);
    }

    int totalways = downways + rightways;
    return totalways;
}

int main()
{
    int n; // no. of rows
    printf("Enter no. of rows of the maze: ");
    scanf("%d", &n);
    int m; // no. of columns
    printf("Enter no. of columns of the maze: ");
    scanf("%d", &m);
    int noOfways = maze(1, 1, n, m);
    printf("%d", noOfways);
    return 0;
} */

// Ques:12 Maze path-II :find total no. of ways, so that the person reaches the final box(nth row & mth column)
// Conditions: "take only single step at a time", "Down , Right"
// we have to goes from (1,1) to (n,m) where n--> no. of rows & m--> no. of columns

// ************************ Solution 2 *******************************
/* #include <stdio.h>

int maze(int n, int m) // Think we are going from (n,m) to (1,1) REVERSE PATTERN
{
    int downways = 0;
    int rightways = 0;
    if (n == 1 && m == 1)
        return 1;
    if (n == 1)
    {
        rightways += maze(n, m - 1);
    }
    if (m == 1)
    {
        downways += maze(n - 1, m);
    }
    if (n > 1 && m > 1)
    {
        rightways += maze(n, m - 1);
        downways += maze(n - 1, m);
    }

    int totalways = downways + rightways;
    return totalways;
}

int main()
{
    int n; // no. of rows
    printf("Enter no. of rows of the maze: ");
    scanf("%d", &n);
    int m; // no. of columns
    printf("Enter no. of columns of the maze: ");
    scanf("%d", &m);
    int noOfways = maze(n, m); // Think we are going from (n,m) to (1,1) REVERSE PATTERN
    printf("%d", noOfways);
    return 0;
} */

// Ques:13 Pre In Post // see detailed notes & explanation in c notes notebook

/* #include <stdio.h>

void preInPost(int n)
{
    if (n == 0)
        return;
    printf("Pre %d\n", n);
    preInPost(n - 1);
    printf("In %d\n", n);
    preInPost(n - 1);
    printf("Post %d\n", n);
    return;
}

int main()
{
    int n;
    printf("Enter number : ");
    scanf("%d", &n);
    preInPost(n);
    return 0;
} */

// Ques:14 Print zig-zag
// Input   Output
// 1       111                                           # 3 times (1)
// 2       211121112                                     # 3 times (2)
// 3       321112111232111211123                         # 3 times (3)
// 4       432111211123211121112343211121112321112111234 # 3 times (4)

/* #include <stdio.h>

void zigzag(int n)
{
    if (n == 0)
        return;
    printf("%d ", n);
    zigzag(n - 1);
    printf("%d ", n);
    zigzag(n - 1);
    printf("%d ", n);
    return;
}

int main()
{
    int n;
    printf("Enter number : ");
    scanf("%d", &n);
    zigzag(n);
    return 0;
} */

/* Ques :15 Tower of HANOI
Conditions : "move only 1 disk at a time"
             "place small disk on another big disk"
             "not option to move/place large disk on small disk"
Given: No. of disk where no. of rodes is always 3
find the moves/steps from where to where we have to move disk
NOTE: for more clarity see notes and visit the website https://www.mathsisfun.com/games/towerofhanoi.html */

/* #include <stdio.h>

void tower(int n, char s, char h, char d)
{
    if (n == 0)
        return;
    tower(n - 1, s, d, h);
    printf("%c ---> %c\n", s, d);
    tower(n - 1, h, s, d);
    return;
}

int main()
{
    int n;
    printf("Enter the no. of disks : ");
    scanf("%d", &n);

    tower(n, 'A', 'B', 'C');
    return 0;
} */