#include<stdio.h>
struct data{
	int id;
	char product[20];
	int quantity;
	int price;
	int sold;
	char msg[20];
};
int main(){
	FILE *ptr;
	struct data r1[4];
	ptr=fopen("inventory.txt","r");
	if (ptr==NULL){
		printf("file cant be read");
	   return 0;
	}
    for(int i =0 ; i<4;i++){
    	fscanf(ptr,"%d %19s %d %d",&r1[i].id,r1[i].product,&r1[i].quantity,&r1[i].price);
	}
	fclose(ptr);
	FILE *fptr;
	fptr=fopen("sales.txt","r");
	for(int i=0 ; i< 4 ; i++){
		fscanf(fptr,"%*d %d",&r1[i].sold);
	}
	fclose(fptr);
	int total=0;
	FILE *ffptr;
	ffptr=fopen("update.txt","w");
	int lowest=0;
	for(int i = 0 ; i<4;i++){
		if(r1[i].quantity>=r1[i].sold) {
	      r1[i].quantity-=r1[i].sold;
	     total=total+r1[i].sold*r1[i].price;
	      fprintf(ffptr,"%d %d\n",r1[i].id,r1[i].quantity);
		  if(r1[i].quantity<r1[lowest].quantity){
		  	lowest=i;
		  }	
		}
		else{
			 fprintf(ffptr,"%d %d %s\n",r1[i].id,r1[i].quantity,"insuficent balance");	
		}
		
	}
	fclose(ffptr);
	printf("total sale = %d\n",total);
	printf("lowest stock id : %d\n",r1[lowest].id);
	
	
	
}