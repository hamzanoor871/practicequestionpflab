
#include<stdio.h>
#include<string.h>

struct bagage{
    int nob;
    int weight;
    int actualweight;
    int exceed;
    int price;
};

struct ticket{
    int ticketnum;
    char type[50];
    float basefare;
};

struct passanger{
    char name[50];
    struct ticket t;
    struct bagage bag;
};

int main(){

    struct passanger p[20];
    int n;

    printf("Enter number of passengers: ");
    scanf("%d",&n);

    if(n<1 || n>20){
        printf("Invalid number of passengers");
        return 0;
    }

    for(int i=0;i<n;i++){

        printf("\nEnter ticket number: ");
        scanf("%d",&p[i].t.ticketnum);

        printf("Enter name: ");
        scanf("%49s",p[i].name);

        printf("Enter base fare: ");
        scanf("%f",&p[i].t.basefare);

        printf("Enter ticket type (Economy/Business/First): ");
        scanf("%49s",p[i].t.type);

        printf("Enter number of bags: ");
        scanf("%d",&p[i].bag.nob);

        printf("Enter baggage weight: ");
        scanf("%d",&p[i].bag.weight);

        if(strcmp(p[i].t.type,"Economy")==0){
            p[i].bag.actualweight=20;
        }
        else if(strcmp(p[i].t.type,"Business")==0){
            p[i].bag.actualweight=30;
        }
        else if(strcmp(p[i].t.type,"First")==0){
            p[i].bag.actualweight=40;
        }
        else{
            printf("Invalid ticket class");
            return 0;
        }

        p[i].bag.exceed=p[i].bag.weight-p[i].bag.actualweight;

        if(p[i].bag.exceed<=0){
            p[i].bag.exceed=0;
            p[i].bag.price=0;
        }
        else{
            p[i].bag.price=p[i].bag.exceed*1500;
        }
    }

    int max=0;
    int sum=0;
    int flag=0;

    for(int i=0;i<n;i++){

        if(p[i].bag.exceed>p[max].bag.exceed)
            max=i;

        sum+=p[i].bag.price;

        if(p[i].bag.exceed>0)
            flag=1;
    }

    for(int i=0;i<n;i++){

        printf("\nTicket number: %d",p[i].t.ticketnum);
        printf("\nBaggage weight: %d",p[i].bag.weight);
        printf("\nExcess weight: %d",p[i].bag.exceed);
        printf("\nExcess charges: %d",p[i].bag.price);
        printf("\nFinal payable amount: %.2f\n",
        p[i].t.basefare+p[i].bag.price);
    }

    if(flag==0){
        printf("\nNO EXCESS BAGGAGE");
    }
    else{
        printf("\nPassenger with highest excess weight: %s",p[max].name);
        printf("\nHighest excess weight: %d kg",p[max].bag.exceed);
    }

    printf("\nTotal additional baggage revenue: Rs. %d",sum);

    return 0;
}
