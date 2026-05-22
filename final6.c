#include <stdio.h>
#include <conio.h>.

int main()
{
    int N, i = 1, sum = 0;
    printf("Enter a positive integer N: ");
    scanf("%d", &N);

    printf("Numbers from 1 to %d are:\n", N);
    do
    {
        printf("%d\n", i);
        sum += i;
        i++;
    } while (i <= N);

    printf("The sum of numbers from 1 to %d is: %d\n", N, sum);
    return 0;
}