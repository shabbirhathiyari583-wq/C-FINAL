#include <stdio.h>
#include <conio.h>.


int main()
{
    int matrix[2][2];
    int sum = 0;

    printf("Enter elements of 2x2 matrix:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j];
        }
    }

    printf("The sum of all elements in the matrix is: %d\n", sum);

    
    return 0;
}