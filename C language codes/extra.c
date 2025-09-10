// Ques 9: Given an array of digits (values are from 0 to 9), the task is to find the minimum possible sum of two numbers formed from digits of the array. Please note that all digits of the given array must be used to form the two numbers.

#include<stdio.h>
#include<limits.h>
int main() {
    int arr[5] = { 5,3,1,2,4, };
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
