#include<stdio.h>
	int commonprefix(char code[][50],int n , int pos){
			for(int i = 0; i<n;i++){
            if(code[i][pos]=='\0'){
            	return pos;            	
			}	
			if(code[0][pos]!=code[i][pos]){
				return pos;
				
			}
			}
				return commonprefix(code,n,pos+1);			
	}
int main(){
	char code[20][50];
	int n;
	printf("enter the number : \n");
	scanf("%d",&n);	
	for(int i = 0 ; i<n;i++){
		scanf("%s",code[i]);
	}

	int position=commonprefix(code,n,0);
    printf("common prefixes\n");
	for(int i  =0;i<position;i++){
		printf("%c",code[0][i]);
	}
	
	printf("longes common prefix is %d",position);
	if(position<3)
	printf("\nMixed Dispatch Batch");
	else
	printf("\ncommon dispatch batch");
	
												
}