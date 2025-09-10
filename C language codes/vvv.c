#include <stdio.h>

int main()
{
    int sum = 0;
    int ld; // last digit
    for (int i = 1; i <= 500;)
    {
        while (i > 0)
        {
            ld = i % 10;
            sum = sum + (ld * ld * ld);
            i = i / 10;
        }
        if (i == sum)
        {
            printf("the armstrong number is %d",i);
        }
        // i++;
    }

    return 0;
}