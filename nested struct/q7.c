
#include <stdio.h>
#include <string.h>

struct FoodItem {
    char name[50];
    int quantity;
    int price;
    int amount;
};

struct Order {
    int id;
    char customer[50];

    struct FoodItem food[3];

    float subtotal;
    float service;
    float discount;
    float finalbill;
};

int main()
{
    int n;

    printf("Enter number of orders: ");
    scanf("%d", &n);

    struct Order o[20];

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter order ID: ");
        scanf("%d", &o[i].id);

        printf("Enter customer name: ");
        scanf("%49s", o[i].customer);

        for(int j = 0; j < 3; j++)
        {
            printf("\nEnter food item name: ");
            scanf("%49s", o[i].food[j].name);

            printf("Enter quantity: ");
            scanf("%d", &o[i].food[j].quantity);

            printf("Enter unit price: ");
            scanf("%d", &o[i].food[j].price);
        }
    }

    float revenue = 0;
    float totaldiscount = 0;
    int high = 0;

    for(int i = 0; i < n; i++)
    {
        o[i].subtotal = 0;

        for(int j = 0; j < 3; j++)
        {
            o[i].food[j].amount =
                o[i].food[j].quantity * o[i].food[j].price;

            o[i].subtotal += o[i].food[j].amount;
        }

        o[i].service = o[i].subtotal * 0.05;

        if(o[i].subtotal > 5000)
        {
            o[i].discount = o[i].subtotal * 0.10;
        }
        else
        {
            o[i].discount = 0;
        }

        o[i].finalbill =
            o[i].subtotal + o[i].service - o[i].discount;

        revenue += o[i].finalbill;
        totaldiscount += o[i].discount;

        if(o[i].finalbill > o[high].finalbill || i == 0)
        {
            high = i;
        }
    }

    for(int i = 0; i < n; i++)
    {
        printf("\n\n========== RECEIPT ==========\n");

        printf("Order ID: %d\n", o[i].id);
        printf("Customer: %s\n", o[i].customer);

        for(int j = 0; j < 3; j++)
        {
            printf("\nItem: %s", o[i].food[j].name);
            printf("\nQuantity: %d", o[i].food[j].quantity);
            printf("\nUnit Price: %d", o[i].food[j].price);
            printf("\nAmount: %d\n", o[i].food[j].amount);
        }

        printf("\nSubtotal: %.2f", o[i].subtotal);
        printf("\nService Charge: %.2f", o[i].service);
        printf("\nDiscount: %.2f", o[i].discount);
        printf("\nFinal Bill: %.2f", o[i].finalbill);
    }

    printf("\n\n========== SUMMARY ==========\n");

    printf("Total Restaurant Revenue: %.2f\n", revenue);
    printf("Total Discounts: %.2f\n", totaldiscount);

    printf("Highest Bill Order ID: %d\n", o[high].id);
    printf("Highest Final Bill: %.2f\n", o[high].finalbill);

    return 0;
}
