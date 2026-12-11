#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    if(strcmp(a, b) == 0)
        printf("Both strings are equal");
    else if(strcmp(a, b) < 0)
        printf("First string comes before second string");
    else
        printf("Second string comes before first string");

    return 0;
}