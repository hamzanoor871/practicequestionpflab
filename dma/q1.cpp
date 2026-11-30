#include<stdio.h>
#include<stdlib.h>
int main (){
	int tItems;
	float totalAmount = 0;
	printf("total itmes : ");
	scanf("%d",&tItems);
	float *ptr = (float*)calloc(tItems,sizeof(float));
	if(ptr ==NULL){
		printf("memory allocation failed");
		free(ptr);
	    exit(0);
	}
	float payableAmount = 0;
	int mostExp=0;
	for(int i = 0 ; i<(tItems);i++){
		printf("enter the price of item on %d ",i+1);
		scanf("%f",&ptr[i]);
		totalAmount+=ptr[i];
	
		if(ptr[i] > ptr[mostExp]){
			mostExp = i;
		}
			if(ptr[i]>2000){
			ptr[i]=ptr[i] - (ptr[i] * 0.15);
		}
		payableAmount+=ptr[i];
		
	}
	
	/* 
	   1   2   3   4   5
	*/
	printf("most expensive on the list is %f\n",ptr[mostExp]);
	printf("total price is : %f \n",totalAmount);
	printf("payable Amount is : %f\n ",payableAmount);
	int changedPosition , position;
	float *temp;
	totalAmount=0,payableAmount=0,mostExp=0;
	if(tItems>1){
       	printf("enter What position you want to change : ");
        scanf("%d",&changedPosition);
		position = changedPosition -1;
		for(int i = position ; i<tItems-1; i++){
			ptr[i]=ptr[i+1];			
		}		
		temp = (float*)realloc(ptr,(tItems-1)*sizeof(float));
		if(temp == NULL){
			printf("memory allocation failed");
			free(ptr);
			exit(0);
		}
		ptr=temp;
		for(int i = 0 ; i<(tItems-1);i++){
		totalAmount+=ptr[i];
		if(ptr[i]>2000){
			ptr[i]=ptr[i] - (ptr[i] * 0.15);
		}
		payableAmount+=ptr[i];
		if(ptr[i] > ptr[mostExp]){
			mostExp = i;
		}
		
		
	}
	printf("most expensive on the list is %f\n",ptr[mostExp]);
	printf("total price is : %f \n",totalAmount);
	printf("payable Amount is : %f\n ",payableAmount);

}
	free(ptr);
	
	
	
}