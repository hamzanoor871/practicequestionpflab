
#include<stdio.h>

struct Room {
    char type[20];
    int price;
};

struct record {
    int id;
    char name[20];
    int age;
    float expense;
    int nofday;
    struct Room room;
    float totalbill;
};

int main() {
    struct record patient[20];

    int n, i, maxIndex = 0;
    float max = 0, sum = 0;

    printf("Enter the number of patients: ");
    scanf("%d", &n);

    if(n <= 0 || n > 20) {
        printf("Invalid number of patients");
        return 0;
    }

    for(i = 0; i < n; i++) {
        printf("\nID: ");
        scanf("%d", &patient[i].id);

        printf("Name: ");
        scanf("%s", patient[i].name);

        printf("Age: ");
        scanf("%d", &patient[i].age);

        printf("Treatment charge: ");
        scanf("%f", &patient[i].expense);

        printf("Number of days: ");
        scanf("%d", &patient[i].nofday);

        printf("Room type: ");
        scanf("%s", patient[i].room.type);

        printf("Daily room charges: ");
        scanf("%d", &patient[i].room.price);
    }

    for(i = 0; i < n; i++) {

        patient[i].totalbill =
        (patient[i].room.price * patient[i].nofday)
        + patient[i].expense;

        if(patient[i].age > 60) {
            patient[i].totalbill =
            patient[i].totalbill * 0.8;
        }
    }

    printf("\n=========== Final Display ===========\n");

    for(i = 0; i < n; i++) {

        printf("\nPatient ID: %d", patient[i].id);
        printf("\nName: %s", patient[i].name);
        printf("\nFinal Bill: %.2f\n", patient[i].totalbill);

        if(patient[i].totalbill > max) {
            max = patient[i].totalbill;
            maxIndex = i;
        }

        sum += patient[i].totalbill;
    }

    printf("\nHighest Bill: %.2f", max);
    printf("\nPatient with Highest Bill: %s", patient[maxIndex].name);
    printf("\nTotal Hospital Revenue: %.2f", sum);

    return 0;
}
