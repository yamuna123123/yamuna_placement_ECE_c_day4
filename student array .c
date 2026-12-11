#include <stdio.h>

int main()
{
    int a[10][10], total[10];
    int n, m, i, j, sum, max = -1, topper = 0;
    float avg, subavg, highest = -1;

    printf("Enter number of students and subjects: ");
    scanf("%d%d", &n, &m);

    printf("Enter marks:\n");
    for(i = 0; i < n; i++)
    {
        total[i] = 0;

        for(j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
            total[i] += a[i][j];
        }
    }

    for(i = 0; i < n; i++)
    {
        avg = (float)total[i] / m;

        printf("Student %d Total = %d\n", i + 1, total[i]);
        printf("Student %d Average = %.2f\n", i + 1, avg);

        if(total[i] > max)
        {
            max = total[i];
            topper = i + 1;
        }
    }

    for(j = 0; j < m; j++)
    {
        sum = 0;

        for(i = 0; i < n; i++)
            sum += a[i][j];

        subavg = (float)sum / n;

        printf("Subject %d Total = %d\n", j + 1, sum);
        printf("Subject %d Average = %.2f\n", j + 1, subavg);

        if(subavg > highest)
            highest = subavg;
    }

    printf("Topper = Student %d\n", topper);
    printf("Highest Subject Average = %.2f", highest);

    return 0;
}