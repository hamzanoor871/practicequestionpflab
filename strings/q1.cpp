#include<stdio.h>
#include<string.h>
int main(){
	char books[20][50];
	int count=0;
	int number;
	printf("enter number books :");
	scanf("%d",&number);
	for(int i =0; i<number;i++){
		printf("%d  : ",i);
		scanf("%49s",books[i]);
		count++;
	}
	char temp[50];
	for(int i = 0;i<count-1;i++){
		for(int j=0;j<count-i-1;j++){
			if(strcmp(books[j],books[j+1]>1){
				strcpy(temp,books[j]);
				strcpy(books[j],books[j+1]);
				strcpy(books[j],temp);
				
			}
		}
	}
	for(int i =0;i<count;i++){
		printf("%s\n",books[i]);
	}
	 
}