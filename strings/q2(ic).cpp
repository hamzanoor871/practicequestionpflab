
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int search(char feedback[], char keyword[], int i) {

    if(feedback[i] == '\0')
        return 0;

    int count = 0;

    if(strncmp(feedback + i, keyword, strlen(keyword)) == 0)
        count = 1;

    return count + search(feedback, keyword, i + 1);
}

int main() {

    char feedback[10][100];
    int count, late, broken, refund, total;

    for(int i = 0; i < 10; i++) {

        printf("Enter feedback %d: ", i + 1);
        fgets(feedback[i], 100, stdin);

        for(int j = 0; feedback[i][j] != '\0'; j++) {
            feedback[i][j] = tolower((unsigned char)feedback[i][j]);
        }

        late = search(feedback[i], "late", 0);
        broken = search(feedback[i], "broken", 0);
        refund = search(feedback[i], "refund", 0);

        total = late + broken + refund;

        printf("Late: %d\n", late);
        printf("Broken: %d\n", broken);
        printf("Refund: %d\n", refund);
        printf("Total points: %d\n", total);

        if(total >= 2)
            printf("HIGH PRIORITY\n");
        else
            printf("NORMAL\n");
    }

    return 0;
}
