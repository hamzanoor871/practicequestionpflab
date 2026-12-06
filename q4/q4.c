#include<stdio.h>
struct libr{
	int id;
	char name[20];
	int due;
	int retunD;
	int fine;
	int lateD;
	
};
int main(){
	struct libr lib[4];
	FILE *ptr;
	ptr=fopen("book_returns.txt","r");
	if(ptr==NULL){
		printf("UNABLE TO READ");
		return 0;
	}
	for(int i=0;i<4;i++){
		fscanf(ptr,"%d %s %d %d ",&lib[i].id,lib[i].name,&lib[i].due,&lib[i].retunD);
	}
	fclose(ptr);
	FILE *fptr;
	fptr=fopen("fine_report.txt","w");
	if(fptr==NULL){
			printf("UNABLE TO WRITE");
		return 0;
	}
	
	for(int i=0;i<4;i++){
		if(lib[i].retunD-lib[i].due>=0){
			lib[i].lateD=lib[i].retunD-lib[i].due;
			lib[i].fine=lib[i].lateD*20;
		}
		else{
				lib[i].lateD=0;
				lib[i].fine=0;
		}
		
				
	}
	for(int i=0;i<4;i++){
		fprintf(fptr,"%d %s %d %d\n",lib[i].id,lib[i].name,lib[i].lateD,lib[i].fine);
		
	}
	fclose(fptr);
	printf("NUMBER OF BOOKS RETURNED\n");
	for(int i=0;i<4;i++){
		printf("%s",lib[i].name);
	}
	printf("Number of late returns\n");
	int highbookid=0;
	int totalfine=0;
	for(int i=0;i<4;i++){
		if(lib[i].lateD>0){
			printf("%s",lib[i].name);
		}
		totalfine+=lib[i].fine;
		if(lib[highbookid].fine<lib[i].fine){
			highbookid=i;
		}
		
	}
	printf("TOTAL FINE COLLECTED : %d\n",totalfine);
	printf("BOOK ID WITH HIGHST FINE %d",lib[lib[highbookid].fine]);
	
	
	
}