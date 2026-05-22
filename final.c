#include <stdio.h>
#include <conio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    3+
    scanf("%d", &number);

    if (number > 0)
    {
        if (number % 2 == 0)
        {
            printf("The number is positive even.\n");
        }

        else
        {
            printf("The number is positive odd.\n");
        }
    }

    else if (number < 0)
    {
        printf("The number is negative.\n");
    }

    else
    {
        printf("The number is zero.\n");
    }

    return 0;
}