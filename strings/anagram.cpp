
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int count(char str[], char ch, int i)
{
    if(str[i] == '\0')
        return 0;

    if(str[i] == ch)
        return 1 + count(str, ch, i + 1);

    return count(str, ch, i + 1);
}

int isanagram(char word[], char target[], int p)
{
    if(strlen(word) != strlen(target))
        return 0;

    if(target[p] == '\0')
        return 1;

    if(count(word, target[p], 0) != count(target, target[p], 0))
        return 0;

    return isanagram(word, target, p + 1);
}

int main()
{
    char str[20][20];
    int n;

    printf("Enter the n terms:\n");
    scanf("%d", &n);

    if(n < 1 || n > 20)
        return 0;

    printf("Enter data:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%19s", str[i]);

        for(int j = 0; str[i][j] != '\0'; j++)
        {
            str[i][j] = tolower((unsigned char)str[i][j]);
        }
    }

    char target[20];

    printf("Enter target:\n");
    scanf("%19s", target);

    for(int j = 0; target[j] != '\0'; j++)
    {
        target[j] = tolower((unsigned char)target[j]);
    }

    int total = 0;

    printf("\nValid Anagrams:\n");

    for(int i = 0; i < n; i++)
    {
        if(strcmp(str[i], target) != 0)
        {
            if(isanagram(str[i], target, 0))
            {
                printf("%s\n", str[i]);
                total++;
            }
        }
    }

    printf("Total Anagrams: %d\n", total);

    return 0;
}
