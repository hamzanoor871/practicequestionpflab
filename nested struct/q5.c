#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Medicine {
    int id;
    char name[50];
    int quantity;
    float price;

    struct Date manufacturing;
    struct Date expiry;

    int status;
    float stockValue;
};

int main() {
    struct Medicine m[20];
    int n, i;
    int soon = 0;
    int high = -1;
    float totalExpired = 0;

    printf("Enter number of medicines: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter Medicine %d details:\n", i + 1);

        printf("Enter Medicine ID: ");
        scanf("%d", &m[i].id);

        printf("Enter Medicine Name: ");
        scanf("%49s", m[i].name);

        printf("Enter Quantity: ");
        scanf("%d", &m[i].quantity);

        printf("Enter Unit Price: ");
        scanf("%f", &m[i].price);

        printf("Enter Manufacturing Date (DD MM YYYY): ");
        scanf("%d %d %d", &m[i].manufacturing.day,
                          &m[i].manufacturing.month,
                          &m[i].manufacturing.year);

        printf("Enter Expiry Date (DD MM YYYY): ");
        scanf("%d %d %d", &m[i].expiry.day,
                          &m[i].expiry.month,
                          &m[i].expiry.year);

        if(m[i].expiry.year < 2026 ||
          (m[i].expiry.year == 2026 && m[i].expiry.month < 12) ||
          (m[i].expiry.year == 2026 && m[i].expiry.month == 12 &&
           m[i].expiry.day < 15)) {

            m[i].status = 1;

            m[i].stockValue = m[i].quantity * m[i].price;

            totalExpired += m[i].stockValue;

            if(high == -1 || m[i].stockValue > m[high].stockValue) {
                high = i;
            }
        }

        else if(m[i].expiry.year == 2026 ||
               (m[i].expiry.year == 2027 &&
                m[i].expiry.month == 1 &&
                m[i].expiry.day <= 14)) {

            m[i].status = 2;
            m[i].stockValue = 0;
            soon++;
        }

        else {
            m[i].status = 3;
            m[i].stockValue = 0;
        }
    }

    printf("\n========== MEDICINE REPORT ==========\n");

    for(i = 0; i < n; i++) {
        printf("\nMedicine ID: %d", m[i].id);
        printf("\nMedicine Name: %s", m[i].name);

        printf("\nExpiry Date: %02d-%02d-%d",
               m[i].expiry.day,
               m[i].expiry.month,
               m[i].expiry.year);

        if(m[i].status == 1) {
            printf("\nStatus: EXPIRED");
            printf("\nExpired Stock Value: Rs. %.2f", m[i].stockValue);
        }
        else if(m[i].status == 2) {
            printf("\nStatus: EXPIRING SOON");
        }
        else {
            printf("\nStatus: SAFE");
        }

        printf("\n");
    }

    printf("\nTotal Value of Expired Stock: Rs. %.2f\n", totalExpired);
    printf("Medicines Expiring Soon: %d\n", soon);

    if(high == -1) {
        printf("NO EXPIRED STOCK\n");
    }
    else {
        printf("\nMedicine with Highest Expired Stock Value:\n");
        printf("Medicine ID: %d\n", m[high].id);
        printf("Medicine Name: %s\n", m[high].name);
        printf("Stock Value: Rs. %.2f\n", m[high].stockValue);
    }

    return 0;
}