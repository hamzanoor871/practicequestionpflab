#include<stdio.h>
#include<string.h>
 int occurrences(char dna[][100],char motif[],int i,int n,int p){
 	 int dnalen = strlen(dna[i]);
	 int motiflen = strlen(motif);
	 if(i==n){
	 	return 0;
	 }
	 if(dnalen<motiflen+p){
	 	return occurrences(dna,motif,i+1,n,0);
	 }
	 //aik ke true par chalaya
	 if(strncmp(dna[i]+p,motif,motiflen)==0){
	 	return 1+occurrences(dna,motif,i,n,p+1);
	 }
	 //recursive call
	 
    return occurrences(dna,motif,i,n,p+1);
}
 int main(){
 
  char dna[10][100];
    char motif[30];
    int n;

    printf("Enter number of DNA sequences: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter DNA sequence %d: ", i + 1);
        scanf("%99s", dna[i]);
    }

    printf("Enter motif: ");
    scanf("%29s", motif);

    int result = occurrences(dna, motif, n, 0, 0);

    printf("Total occurrences: %d\n", result);

    return 0;
}
