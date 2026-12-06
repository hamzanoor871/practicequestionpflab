
#include <stdio.h>
#include <string.h>

int presentStreak(char str[], int i, int count, int max) {

    if(str[i] == '\0')
        return max;

    if(str[i] == 'P')
        count++;
    else
        count = 0;

    if(count > max)
        max = count;

    return presentStreak(str, i + 1, count, max);
}

int absentStreak(char str[], int i, int count, int max) {

    if(str[i] == '\0')
        return max;

    if(str[i] == 'A')
        count++;
    else
        count = 0;

    if(count > max)
        max = count;

    return absentStreak(str, i + 1, count, max);
}

int main() {

    char attendance[20][31];

    int n, d, present, absent;
    int totalPresent;

    float percentage;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number of students");
        return 1;
    }

    printf("Enter working days: ");
    scanf("%d", &d);

    if(d < 1 || d > 30) {
        printf("Invalid working days");
        return 1;
    }

    for(int i = 0; i < n; i++) {

        printf("Enter attendance for student %d: ", i + 1);
        scanf("%30s", attendance[i]);

        if(strlen(attendance[i]) != d) {
            printf("Invalid attendance length");
            return 1;
        }
    }

    for(int i = 0; i < n; i++) {

        present = presentStreak(attendance[i], 0, 0, 0);

        absent = absentStreak(attendance[i], 0, 0, 0);

        totalPresent = 0;

        for(int j = 0; j < d; j++) {

            if(attendance[i][j] == 'P')
                totalPresent++;
        }

        percentage = (totalPresent * 100.0) / d;

        printf("\nStudent %d:\n", i + 1);

        printf("Attendance: %.2f%%\n", percentage);

        printf("Longest Present Streak: %d\n", present);

        printf("Longest Absent Streak: %d\n", absent);

        if(percentage >= 75 && absent < 3)
            printf("Status: ELIGIBLE\n");
        else
            printf("Status: NOT ELIGIBLE\n");
    }

    return 0;
}
