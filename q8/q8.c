
#include <stdio.h>

struct order {
    int id;
    char name[50];
    int quantity;
    int price;
    int total;
};

int main()
{
    int n;

    printf("How many orders:\n");
    scanf("%d", &n);

    struct order o[n];

    for (int i = 0; i < n; i++) {
        printf("Enter order id:\n");
        scanf("%d", &o[i].id);

        printf("Enter order item:\n");
        scanf("%49s", o[i].name);

        printf("Enter quantity:\n");
        scanf("%d", &o[i].quantity);

        printf("Enter unit price:\n");
        scanf("%d", &o[i].price);
    }

    FILE *ptr;

    ptr = fopen("orders.txt", "a");

    if (ptr == NULL) {
        printf("Unable to append\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        fprintf(ptr, "\n%d %s %d %d\n",
                o[i].id, o[i].name,
                o[i].quantity, o[i].price);
    }

    fclose(ptr);

    struct order r[50];

    FILE *pptr;
    FILE *fptr;

    pptr = fopen("orders.txt", "r");
    fptr = fopen("daily_sales.txt", "w");

    if (pptr == NULL || fptr == NULL) {
        printf("Unable to open file\n");

        if (pptr != NULL)
            fclose(pptr);

        if (fptr != NULL)
            fclose(fptr);

        return 0;
    }

    int torders = 0;
    int revenue = 0;

    while (torders < 50 &&
           fscanf(pptr, "%d %49s %d %d",
                  &r[torders].id,
                  r[torders].name,
                  &r[torders].quantity,
                  &r[torders].price) == 4) {

        r[torders].total =
            r[torders].price * r[torders].quantity;

        revenue += r[torders].total;

        torders++;
    }

    for (int i = 0; i < torders; i++) {
        fprintf(fptr, "%d %s %d\n",
                r[i].id, r[i].name, r[i].total);
    }

    fclose(pptr);
    fclose(fptr);

    if (torders > 0) {

        int max = 0;

        for (int i = 1; i < torders; i++) {
            if (r[i].total > r[max].total)
                max = i;
        }

        printf("TOTAL ORDERS: %d\n", torders);
        printf("TOTAL DAILY REVENUE: %d\n", revenue);

        printf("AVERAGE BILL: %.2f\n",
               (float)revenue / torders);

        printf("HIGHEST BILL: %d\n", r[max].total);
    }
    else {
        printf("No orders found\n");
    }

    return 0;
}
