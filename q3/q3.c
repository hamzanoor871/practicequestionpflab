#include<stdio.h>
#include<string.h>
struct result{
	int theory;
	int id;
	int lab;
    int total;
    char status[20];
};
int main(){
    FILE *ptr;
    struct result r[4];
    ptr=fopen("theory.txt","r");
    if(ptr==NULL){
    	printf("unable to open file a");
    	return 0;
	}
	for(int i=0;i<4;i++){
		fscanf(ptr,"%d %d",&r[i].id,&r[i].theory);
	}
	fclose(ptr);
	FILE *fptr;
	fptr=fopen("lab.txt","r");
	if(fptr==NULL){
		printf("unable to file b");
	    return 0;
	}
	for(int i=0;i<4;i++){
		fscanf(fptr,"%d %d",&r[i].id,&r[i].lab);
	}
		fclose(fptr);
	FILE *p;
	p=fopen("final.txt","w");
	if(p==NULL){
		printf("w file not open");
		return 0;
	}
	for(int i=0;i<4;i++){
		r[i].total=r[i].lab+r[i].theory;	
	    if(r[i].lab>=10 && r[i].theory>=20 && r[i].total>=40){
	    	strcpy(r[i].status,"Pass");
		}
		else{
			strcpy(r[i].status,"Fail");
		}
	
	}
	int max=0;
	for(int i=0;i<4;i++){
		fprintf(p,"%d %d %d %d %s\n",r[i].id,r[i].lab,r[i].theory,r[i].total,r[i].status);
	    if(strcmp(r[i].status,"Pass")==0){
	    	printf("%d passed\n",r[i].id);
		} 
		else{
			printf("%d failed\n",r[i].id);
		}  
		if(r[i].total>r[max].total){
			max=i;
		}        
	}	
	fclose(p);
	printf("\nthe student got highest marks is %d",r[max].id);

}