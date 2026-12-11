#include <stdio.h>

int main()
{
    int a[10][10], n, i, j;
    int p = 0, s = 0;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter matrix elements: ");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for(i = 0; i < n; i++)
    {
        p = p + a[i][i];
        s = s + a[i][n - 1 - i];
    }

    printf("Primary diagonal sum = %d\n", p);
    printf("Secondary diagonal sum = %d", s);

    return 0;
}