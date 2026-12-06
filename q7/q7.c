#include<stdio.h>
#include<string.h>
struct bookings{
	int id;
	char dcity[20];
	char acity[20];
	char status[20];
};
int main(){
	struct bookings booking[5];
	FILE *fptr;
	FILE *ptr;
	FILE *temp;
	int count = 0 ;
	int ccount=0;
	int acount=0;
	fptr=fopen("booking.txt","r");
	if(fptr==NULL) printf("cant read from booking file");
	else{
	ptr=fopen("cancelled.txt","a+");
	if(ptr==NULL) printf("cant read from canclled file");
	else{
	 temp = fopen("temp.txt","w");
	
	for(int i = 0 ; i<5 ;i++){
		fscanf(fptr,"%d %s %s %s",&booking[i].id,booking[i].dcity,booking[i].acity,booking[i].status);
		if(strcmp(booking[i].status,"CANCELLED")==0){
		fprintf(ptr,"%d %s %s %s \n",booking[i].id,booking[i].dcity,booking[i].acity,booking[i].status);
		ccount++;
		}
		else if(strcmp(booking[i].status,"ACTIVE")==0)
		{
			fprintf(temp,"%d %s %s %s \n",booking[i].id,booking[i].dcity,booking[i].acity,booking[i].status);
			acount++;
		}
		count++;	
	}
	fclose(fptr);
	fclose(ptr);
	printf("total booking : %d",count);
	printf("total booking cancelled: %d",ccount);
	printf("total booking active: %d",acount);	
	
}
	}
	
}