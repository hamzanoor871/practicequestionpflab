
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("enter initial number of applicant : \n");
    scanf("%d",&n);

    int *ptr;
    ptr=(int *)malloc(n*sizeof(int));

    if(ptr==NULL){
        printf("memory allocation failed\n");
        return 1;
    }

    for(int i=0;i<n;i++){
        printf("%d : ",i+1);
        do{
            scanf("%d",&ptr[i]);
        }while(ptr[i]<0 || ptr[i]>100);
    }

    int temp=0;

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(ptr[j]<ptr[j+1]){
                temp=ptr[j];
                ptr[j]=ptr[j+1];
                ptr[j+1]=temp;
            }
        }
    }

    printf("Initial sorted marks:\n");
    for(int i=0;i<n;i++){
        printf("%d ",ptr[i]);
    }

    int sum=0;
    int count=0;

    for(int i=0;i<n;i++){
        sum+=ptr[i];
        if(ptr[i]>70){
            count++;
        }
    }

    int add;
    printf("\nhow many additional have registered: \n");
    scanf("%d",&add);

    int *tempt;
    tempt=(int*)realloc(ptr,(n+add)*sizeof(int));

    if(tempt==NULL){
        printf("memory allocation failed");
        free(ptr);
        return 1;
    }

    ptr=tempt;

    for(int i=n;i<n+add;i++){
        do{
            scanf("%d",&ptr[i]);
        }while(ptr[i]<0 || ptr[i]>100);
    }

    for(int i=0;i<n+add-1;i++){
        for(int j=0;j<n+add-i-1;j++){
            if(ptr[j]<ptr[j+1]){
                temp=ptr[j];
                ptr[j]=ptr[j+1];
                ptr[j+1]=temp;
            }
        }
    }

    printf("\nFinal sorted marks:\n");
    for(int i=0;i<n+add;i++){
        printf("%d ",ptr[i]);
    }

    sum=0;
    count=0;

    for(int i=0;i<n+add;i++){
        sum+=ptr[i];
        if(ptr[i]>70){
            count++;
        }
    }

    printf("\nSum = %d",sum);
    printf("\nApplicants above 70 = %d",count);

    free(ptr);

    return 0;
}
