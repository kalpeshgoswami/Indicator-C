#include <stdio.h>

void array(int (*ptr)[10], int size)
{
    int i, j;

    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("%d ", ptr[i][j] * ptr[i][j] * ptr[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int size, i, j;
    int arr[10][10];

    printf("Enter array's size: ");
    scanf("%d", &size);

    printf("\nEnter array elements:\n");
    for (i = 0; i < size; i++)
    {
        for (j = 0; j < size; j++)
        {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nCubes of all elements:\n");
    array(arr, size);

    return 0;
}
