
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void normalize(char original[], char result[], int i, int j) {

    if(original[i] == '\0') {
        result[j] = '\0';
        return;
    }

    if(isalnum((unsigned char)original[i])) {

        result[j] = toupper((unsigned char)original[i]);

        normalize(original, result, i + 1, j + 1);
    }
    else {
        normalize(original, result, i + 1, j);
    }
}

int main() {

    char original[20][60];
    char normalized[20][60];

    int n, unique = 0, duplicates = 0;
    int flag;

    printf("Enter number of ticket codes: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number");
        return 1;
    }

    for(int i = 0; i < n; i++) {

        printf("Enter ticket code %d: ", i + 1);
        scanf(" %59[^\n]", original[i]);

        normalize(original[i], normalized[i], 0, 0);
    }

    printf("\nTicket Codes:\n");

    for(int i = 0; i < n; i++) {

        printf("\nOriginal: %s", original[i]);
        printf("\nNormalized: %s", normalized[i]);

        if(strlen(normalized[i]) == 0) {
            printf("\nINVALID TICKET\n");
            continue;
        }

        flag = 0;

        for(int j = 0; j < i; j++) {

            if(strcmp(normalized[i], normalized[j]) == 0) {
                flag = 1;
                break;
            }
        }

        if(flag == 1)
            duplicates++;
        else
            unique++;
    }

    printf("\nUnique Valid Tickets: %d", unique);
    printf("\nDuplicate Entries: %d", duplicates);

    return 0;
}
