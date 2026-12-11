#include <stdio.h>

int main()
{
    char str[200];
    int i, characters = 0, spaces = 0;
    int words = 0, count = 0;

    printf("Enter sentence: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        characters++;

        if(str[i] == ' ')
        {
            spaces++;
            count = 0;
        }
        else
        {
            if(count == 0)
                words++;

            count = 1;
        }
    }

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Spaces = %d\n", spaces);
    printf("Characters without spaces = %d",
           characters - spaces);

    return 0;
}