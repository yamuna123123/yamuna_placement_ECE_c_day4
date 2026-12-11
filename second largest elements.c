#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    for(i = 1; i < n; i++)
    {
        if(a[i] != a[0])
        {
            printf("Largest = %d\n", a[0]);
            printf("Second Largest = %d", a[i]);
            break;
        }
    }

    return 0;
}