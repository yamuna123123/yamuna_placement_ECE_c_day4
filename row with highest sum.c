#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;
    int sum, max, row = 0;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements: ");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    max = 0;

    for(i = 0; i < r; i++)
    {
        sum = 0;

        for(j = 0; j < c; j++)
            sum += a[i][j];

        printf("Row %d Sum = %d\n", i + 1, sum);

        if(i == 0 || sum > max)
        {
            max = sum;
            row = i + 1;
        }
    }

    printf("Highest Sum = %d\n", max);
    printf("Highest Sum Row = %d", row);

    return 0;
}