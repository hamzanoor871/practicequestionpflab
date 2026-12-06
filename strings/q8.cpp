
#include<stdio.h>
#include<string.h>

void compress(char str[], char result[], int i, int j)
{
    if(str[i] == '\0')
    {
        result[j] = '\0';
        return;
    }

    char ch = str[i];
    int count = 0;

    while(str[i] == ch)
    {
        count++;
        i++;
    }

    char temp[20];

    sprintf(temp, "%c%d", ch, count);
    strcat(result, temp);

    compress(str, result, i, strlen(result));
}

int main()
{
    int n;
    char logs[10][81];
    char compressed[10][321];

    printf("Enter number of logs: ");
    scanf("%d", &n);

    int reduced = 0;

    for(int i = 0; i < n; i++)
    {
        printf("Enter log %d: ", i + 1);
        scanf("%80s", logs[i]);
        compressed[i][0] = '\0';
        compress(logs[i], compressed[i], 0, 0);
        int originalLength = strlen(logs[i]);
        int compressedLength = strlen(compressed[i]);
        printf("\nLog %d: %s", i + 1, compressed[i]);
        printf("\nOriginal Length: %d", originalLength);
        printf("\nCompressed Length: %d\n", compressedLength);

        if(compressedLength < originalLength)
        {
            reduced++;
        }
    }

    printf("\nLogs With Reduced Length: %d\n", reduced);

    return 0;
}
