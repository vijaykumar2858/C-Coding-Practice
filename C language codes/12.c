// LECTURE - 12 ---> Sorting Algorithms (Theory Lecture) ---> See detailed notes in notebook

// Topics Covered :-

// ● Time Complexity
// ● 2 Pointer approach
// ● Bubble sort
// ● Selection sort
// ● Insertion sort





// ● Time Complexity

// Ques 1: Given an array of integers with 1 to n elements and the size of the array if n+1. One element is occurring more than once i.e duplicate number is present. Find the duplicate element.

// Method-1:
/* #include<stdio.h>
int main() {
       int arr[11] = { 6,1,7,3,2,5,4,8,9,9,10 };
       int n = 11;
       for (int i = 0;i < n;i++) {
              for (int j = i + 1;j < n;j++) {
                     {
                            if (arr[i] == arr[j]) printf("The duplicate no. is : %d", arr[i]);
                     }
              }
       }
       return 0;
} */


// Method-2:
/* #include<stdio.h>
int main() {
       int arr[11] = { 6,1,7,3,2,5,4,8,9,9,10 };
       int brr[11];
       int n = 11;
       int idx;
       for (int i = 0;i < n;i++) {
              brr[i] = 0;
       }
       for (int i = 0;i < n;i++) {
              idx = arr[i];
              brr[idx]++;
              if (brr[idx] == 2) {
                     printf("The duplicate no. is : %d\n", arr[i]);
              }
       }
       return 0;
} */


// Method-3:
/* #include<stdio.h>
int main() {
       int arr[11] = { 6,1,7,3,2,5,4,8,9,9,10 }; // size = n + 1 = 11 means n = 10
       int n = 10;
       int Sn = 0;
       int sum = 0;
       // sum of numbers from 1 to n = Sn
       for (int i = 1;i <= n; i++) {
              Sn += i;
       }
       // sum of all elements of array
       for (int i = 0;i < n + 1; i++) {
              sum += arr[i];
       }
       // difference between sum's is the duplicate no.
       printf("The duplicate no. is : %d", sum - Sn);
       return 0;
} */




// ● 2 Pointer approach


// Ques 2: Given an array of integers numbers that is already sorted in non-decreasing order, find two numbers such that they add up to a specific target number.

// Method-1:
/* #include<stdio.h>
int main() {
       int arr[8] = { 1,2,3,4,5,8,9,10 };
       int n = 8;
       int target = 8;
       for (int i = 0;i < n;i++) {
              for (int j = i + 1;j < n;j++) {
                     if (arr[i] + arr[j] == target)
                            printf("The two numbers are : %d,%d", arr[i], arr[j]);
              }
       }
       return 0;
} */


// Method-2:
/* #include<stdio.h>
int main() {
       int arr[8] = { 1,2,3,4,5,8,9,10 };
       int n = 8;
       int target = 8;
       int i = 0;
       int j = n - 1;
       while (i < j) {
              if (arr[i] + arr[j] == target) {
                     printf("The two numbers are : %d,%d", arr[i], arr[j]);
                     break;
              }
              else if (arr[i] + arr[j] > target) j--; // to decrease sum
              else  i++; // to decrease su
       }
       return 0;
} */




// ● Bubble sort

// Ques 3: Sort the given array : { 9,1,3,4,10,5,6 } ---> {1, 3, 4, 5, 6, 9, 10}

/* #include<stdio.h>
#include<stdbool.h>
int main() {
       int arr[7] = { 9,1,3,4,10,5,6 };
       int n = 7;
       for (int i = 0;i < n - 1;i++) { // n-1 because if n elements then n-1 passes
              bool flag = true; // let the array yet sorted after previous pass
              for (int j = 0;j < n - 1 - i;j++) {
                     if (arr[j] > arr[j + 1]) {
                            // swap arr[j] with arr[j+1]
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                            flag = false;
                     }
              }
              if (flag == true) break;
       }
       printf("\n");
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       return 0;
} */


// Ques 4: Given an array of 6 elements, what is the max number of swaps we need to sort the array:

/* #include<stdio.h>
int main() {
       int arr[6] = { 6,5,4,3,2,1 };
       int n = 6;
       // max number of swaps : formula = n(n-1)/2
       int swaps = n * (n - 1) / 2;
       printf("The max numbers of swap is : %d", swaps);
       return 0;
} */


// ● Selection sort 

// Ques 5: Sort the given array : { 5, 4, 3, 2, 1 } ---> {1, 2, 3, 4, 5, }

/* #include<stdio.h>
#include<limits.h>
int main() {
       int arr[5] = { 5, 4, 3, 2, 1 };
       int n = 5;

       for (int i = 0;i < n - 1;i++) { // n-1 passes
              int min = INT_MAX;
              int minidx = -1;
              for (int j = i;j <= n - 1;j++) {
                     if (min > arr[j]) {
                            min = arr[j];
                            minidx = j;
                     }
              }
              int temp = arr[minidx];
              arr[minidx] = arr[i];
              arr[i] = temp;
       }
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }

       return 0;
} */


// ● Insertion sort 

// Ques 6: Sort the given array : { 5, 4, 3, 2, 1 } ---> {1, 2, 3, 4, 5, }

/* #include<stdio.h>
#include<limits.h>
int main() {
       int arr[5] = { 5, 4, 3, 2, 1 };
       int n = 5;

       for (int i = 0;i <= n - 1;i++) { // n-1 passes
              int j = i;
              while (j >= 1 && arr[j] < arr[j - 1]) {
                     int temp = arr[j];
                     arr[j] = arr[j - 1];
                     arr[j - 1] = temp;
                     j--;
              }
       }
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }

       return 0;
} */


// Ques 7: Given an integer array arr, move all 0's to the end of it while maintaining the relative order of the non-zero elements.

// Note: that you must do this in-place (space complexity = O(1)) without making a copy of the array.

// Method-1: Using duplicate blank array
/* #include<stdio.h>
int main() {
       int arr[9] = { 5,0,2,0,0,4,1,3,0 }; // ---> { 5,2,4,1,3,0,0,0,0}
       int ans[9];
       int n = 9;
       int idx = 0;
       printf("Original array : \n");
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       for (int i = 0;i < n;i++) {
              if (arr[i] != 0) {
                     ans[idx] = arr[i];
                     idx++;
              }
       }
       while (idx < n) {
              ans[idx] = 0;
              idx++;
       }
       printf("\nSorted array : \n");
       for (int i = 0;i < n;i++) {
              printf("%d ", ans[i]);
       }
       return 0;
} */


// Method-2: without Using duplicate blank array
/* #include<stdio.h>
int main() {
       int arr[9] = { 5,0,2,0,0,4,1,3,0 }; // ---> { 5,2,4,1,3,0,0,0,0 }
       int n = 9;
       printf("\nOriginal array : \n");
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       // Pushing zeroes in end places
       for (int i = 0;i < n - 1;i++) {
              for (int j = 0; j < n - 1 - i;j++) {
                     if (arr[j] == 0) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                     }
              }
       }
       printf("\nPushed the zeroes : \n");
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       return 0;
} */


// Ques 8: Given an integer array and an integer k where k <= size of array, We need to return the kth smallest element of the array.

/* #include<stdio.h>
#include<limits.h>
int main() {
       // int arr[5] = { 5,2,1,3,4 };
       int arr[5] = { 10,7,6,8,9 };
       int n = 5;
       int k = 3;
       for (int i = 0;i < k;i++) {
              int min = INT_MAX;
              int minidx = -1;
              for (int j = i;j <= n - 1;j++) {
                     if (min > arr[j]) {
                            min = arr[j];
                            minidx = j;
                     }
              }
              int temp = arr[minidx];
              arr[minidx] = arr[i];
              arr[i] = temp;
       }
       printf("The %dth smallest number is %d", k, arr[k-1]);
       return 0;
} */


// Ques 9: Given an array of digits (values are from 0 to 9), the task is to find the minimum possible sum of two numbers formed from digits of the array. Please note that all digits of the given array must be used to form the two numbers.

#include<stdio.h>
#include<limits.h>
int main() {
       int arr[5] = { 5,3,1,2,4 };
       int n = 5;
       // Step 1: Sort the array 
       for (int i = 0;i < n;i++) {
              int min = INT_MAX;
              int minidx = -1;
              for (int j = i;j <= n - 1;j++) {
                     if (min > arr[j]) {
                            min = arr[j];
                            minidx = j;
                     }
              }
              int temp = arr[minidx];
              arr[minidx] = arr[i];
              arr[i] = temp;
       }
       for (int i = 0;i < n;i++) {
              printf("%d ", arr[i]);
       }
       printf("\n");
       // Step -2 : Make the two smllest numbers from the array digits 
       // First min no.
       int num1 = arr[0];
       for (int i = 1;i < n;i++) {
              num1 = num1 * 10;
              num1 += arr[i];
       }
       printf("%d\n", num1);
       // Second min no.
       for (int i = n - 1;i > 1;i--) {
              if (arr[i] != arr[i - 1]) {
                     int temp = arr[i];
                     arr[i] = arr[i - 1];
                     arr[i - 1] = temp;
                     break;
              }
       }
       int num2;
       num2 = arr[0];
       for (int i = 1;i < n;i++) {
              num2 = num2 * 10;
              num2 += arr[i];
       }
       printf("%d\n", num2);
       // Sum of two numbers
       int sum = num1 + num2;
       printf("The minimum sum of two numbers is %d", sum);

       return 0;
}
