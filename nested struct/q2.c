#include <stdio.h>

struct Product {
    int id;
    char name[50];
    float price;
    int stock;
    int quantity;
};

struct Order {
    int customerID;
    char customerName[50];
    struct Product p[3];

    float subtotal;
    float discount;
    float finalAmount;
    int confirmed;
};

int main() {
    struct Order o[10];
    int n, i, j;
    float revenue = 0;
    int high = -1;

    printf("Enter number of orders: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details of Order %d\n", i + 1);

        printf("Enter Customer ID: ");
        scanf("%d", &o[i].customerID);

        printf("Enter Customer Name: ");
        scanf("%49s", o[i].customerName);

        o[i].subtotal = 0;
        o[i].discount = 0;
        o[i].confirmed = 1;

        for(j = 0; j < 3; j++) {
            printf("\nEnter Product %d details:\n", j + 1);

            printf("Enter Product ID: ");
            scanf("%d", &o[i].p[j].id);

            printf("Enter Product Name: ");
            scanf("%49s", o[i].p[j].name);

            printf("Enter Unit Price: ");
            scanf("%f", &o[i].p[j].price);

            printf("Enter Available Stock: ");
            scanf("%d", &o[i].p[j].stock);

            printf("Enter Requested Quantity: ");
            scanf("%d", &o[i].p[j].quantity);

            if(o[i].p[j].quantity > o[i].p[j].stock) {
                o[i].confirmed = 0;
            }
        }

        if(o[i].confirmed == 1) {
            for(j = 0; j < 3; j++) {
                o[i].subtotal += o[i].p[j].price * o[i].p[j].quantity;
            }

            if(o[i].subtotal > 10000) {
                o[i].discount = o[i].subtotal * 0.10;
            }

            o[i].finalAmount = o[i].subtotal - o[i].discount;

            revenue += o[i].finalAmount;

            if(high == -1 || o[i].finalAmount > o[high].finalAmount) {
                high = i;
            }
        }
        else {
            o[i].finalAmount = 0;
        }
    }

    printf("\n========== ORDER REPORT ==========\n");

    for(i = 0; i < n; i++) {
        printf("\nCustomer ID: %d", o[i].customerID);
        printf("\nCustomer Name: %s", o[i].customerName);

        if(o[i].confirmed == 1) {
            printf("\nStatus: CONFIRMED");
            printf("\nSubtotal: Rs. %.2f", o[i].subtotal);
            printf("\nDiscount: Rs. %.2f", o[i].discount);
            printf("\nFinal Payable Amount: Rs. %.2f", o[i].finalAmount);
        }
        else {
            printf("\nStatus: REJECTED");
            printf("\nFinal Payable Amount: Rs. 0.00");
        }

        printf("\n");
    }

    printf("\nTotal Revenue: Rs. %.2f\n", revenue);

    if(high == -1) {
        printf("NO CONFIRMED ORDERS\n");
    }
    else {
        printf("Customer ID with Highest Confirmed Order: %d\n",
               o[high].customerID);

        printf("Highest Order Amount: Rs. %.2f\n",
               o[high].finalAmount);
    }

    return 0;
}