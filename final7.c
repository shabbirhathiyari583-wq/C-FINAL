#include <stdio.h>
#include <conio.h>.

int main()
{
    int N, i;
    int largest, smallest;

    printf("Enter the number of elements: ");
    scanf("%d", &N);

    int arr[N];

    printf("Enter %d elements:\n", N);
    for (i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    smallest = arr[0];

    for (i = 1; i < N; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    printf("The largest element is: %d\n", largest);
    printf("The smallest element is: %d\n", smallest);

    return 0;
    
}