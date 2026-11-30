#include<stdio.h>
#include<stdlib.h>
int main(){
	 int n;
	 printf("enter the number of compartment ");
	 scanf("%d",&n);
	 int *ptr = (int *)malloc(n*sizeof(int));
	 for(int i=0;i<n;i++){
	 	scanf("%d",&ptr[i]);
	 }
	 int j=0;
	 for(int i = 0; i<n; i++){
	 	if(ptr[i]!=0){
	 		ptr[j]=ptr[i];
	 		j++;
		 }
	 }
	 int removed=n-j;
	 int *temp = (int *)realloc(ptr,j*sizeof(int));
	 if(temp==NULL){
	 	printf("memory allocation failed");
	    free(ptr);
	 }
	 
	 ptr=temp;
	 for(int i = 0 ; i<j ; i++){
	 	printf("%d\t",ptr[i]);
	 }
	 printf("removed compartment : %d",removed);
	 printf("total inventory : %d ", j);
	 
    free(ptr);	 

}