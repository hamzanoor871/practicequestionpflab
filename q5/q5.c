#include<stdio.h>
#include<string.h>
int main(){
	char votes[50];
	int n;
	printf("enter number of voters: \n");
	scanf("%d",&n);
	int p1=0,p2=0,p3=0,invalid=0;
	FILE *ptr;
	ptr=fopen("votes.txt","r");
	if(ptr==NULL){
		printf("THE FILE CANT BE READ");
	   return 0;
	}
	for(int i=0;i<n;i++){
		fscanf(ptr," %c",&votes[i]);
	}

	for(int i=0;i<n;i++){
		if(votes[i]=='A'){
			p1++;
			
		}
		else if(votes[i]=='B'){
			p2++;
		
		}
		else if(votes[i]=='C'){
			p3++;
	
		}
		else{
			invalid++;
		}
		
	}
     fclose(ptr);
	 FILE *fptr;
	fptr=fopen("election_results.txt","w");
	 if(fptr==NULL){
	 	printf("UNABLE TO WRITE");
	 	return 0;
	 }	
	
		fprintf(fptr,"A : %d\n",p1);
		fprintf(fptr,"B : %d\n",p2);
		fprintf(fptr,"C : %d\n",p3);
	    fprintf(fptr,"valid %d\n",p1+p2+p3);
     	fprintf(fptr,"invalid votes: %d\n",invalid);
     
     		if(p1<p2&&p2>p3){
                fprintf(fptr,"WINNER IS B");
				     			
			 }
			 else if(p1<p3&&p2<p3){
                fprintf(fptr,"WINNER IS C");
				     			
			 }
			 else if(p1>p2 && p2>p3){
			 	fprintf(fptr,"WINNER IS A");
			 	
			 }
			 else{
			 	fprintf(fptr,"RESULT TIED ");
			 }
			 
		 
	fclose(fptr);
}