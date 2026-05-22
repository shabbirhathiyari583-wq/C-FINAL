#include <stdio.h>
#include <conio.h>.

int main()
{
    int a, b, temp;
    int *ptr1 = &a;
    int *ptr2 = &b;

    printf("Enter two numbers to swap: ");
    scanf("%d %d", ptr1, ptr2);
    printf("Before swapping:\n");
    printf("First number: %d\n", *ptr1);
    printf("Second number: %d\n", *ptr2);

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf("After swapping:\n");
    printf("First number: %d\n", *ptr1);
    printf("Second number: %d\n", *ptr2);

    return 0;
}