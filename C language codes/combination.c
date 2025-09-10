#include <stdio.h>

int main()
{
    int n, r;
    printf("Enter the value of n & r is : ");
    scanf("%d%d", &n, &r);
    int nfact = 1; // n!
    int rfact;     // r!
    int nrfact;    //(n-r)!
    for (int i = 1; i <= n; i++)
    {
        nfact = nfact * i;
    }
    return 0;
}