
#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("enter for number of std: \n");
    scanf("%d",&n);

    float *ptr = (float *)malloc(n*sizeof(float));

    if(ptr==NULL){
        printf("memory allocation failed\n");
        return 1;
    }

    for(int i=0;i<n;i++){
        printf("Enter temperature: ");
        scanf("%f",&ptr[i]);
    }

    int max=0;
    int min=0;

    for(int i=0;i<n;i++){
        if(ptr[max]<ptr[i]){
            max=i;
        }

        if(ptr[min]>ptr[i]){
            min=i;
        }
    }

    printf("\nMaximum temperature = %.2f",ptr[max]);
    printf("\nMinimum temperature = %.2f",ptr[min]);

    float diff=0;

    for(int i=0;i<n-1;i++){
        diff=ptr[i]-ptr[i+1];

        if(diff<0){
            diff=-diff;
        }

        if(diff>8){
            printf("\nSudden change between %.2f and %.2f",
            ptr[i],ptr[i+1]);
        }
    }

    free(ptr);

    return 0;
}
