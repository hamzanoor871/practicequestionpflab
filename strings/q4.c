
#include <stdio.h>
#include <string.h>

int search(char dna[], char motif[], int i) {

    if(i > strlen(dna) - strlen(motif))
        return 0;

    int count = 0;

    if(strncmp(dna + i, motif, strlen(motif)) == 0)
        count = 1;

    return count + search(dna, motif, i + 1);
}

int main() {

    char dna[10][100];
    char motif[21];

    int n, count;
    int highest = 0, highestIndex = 0;
    int withoutMotif = 0;

    printf("Enter number of DNA sequences: ");
    scanf("%d", &n);

    if(n < 1 || n > 10) {
        printf("Invalid number");
        return 1;
    }

    for(int i = 0; i < n; i++) {

        printf("Enter DNA sequence %d: ", i + 1);
        scanf("%99s", dna[i]);
    }

    printf("Enter motif: ");
    scanf("%20s", motif);

    if(strlen(motif) == 0) {
        printf("Motif cannot be empty");
        return 1;
    }

    for(int i = 0; i < n; i++) {

        count = search(dna[i], motif, 0);

        printf("\nSample %d: %d occurrences", i + 1, count);

        if(count == 0)
            withoutMotif++;

        if(count > highest) {
            highest = count;
            highestIndex = i;
        }
    }

    printf("\n\nHighest Occurrences: Sample %d", highestIndex + 1);
    printf("\nOccurrences: %d", highest);

    printf("\nSamples Without Motif: %d", withoutMotif);

    return 0;
}
