#include <stdio.h>

struct Family {
    int id;
    char head[50];
    int members;
};

struct Camp {
    int id;
    char location[50];
    int available;
    int families;
    struct Family f[5];

    int population;
    int required;
    int shortage;
};

int main() {
    struct Camp c[10];
    int n, i, j;
    int totalAdditional = 0;
    int high = -1;

    printf("Enter number of camps: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("\nEnter details of Camp %d\n", i + 1);

        printf("Enter Camp ID: ");
        scanf("%d", &c[i].id);

        printf("Enter Location: ");
        scanf("%49s", c[i].location);

        printf("Enter available food packages: ");
        scanf("%d", &c[i].available);

        printf("Enter number of families: ");
        scanf("%d", &c[i].families);

        c[i].population = 0;
        c[i].required = 0;

        for(j = 0; j < c[i].families; j++) {
            printf("\nEnter Family %d details:\n", j + 1);

            printf("Enter Family ID: ");
            scanf("%d", &c[i].f[j].id);

            printf("Enter Family Head Name: ");
            scanf("%49s", c[i].f[j].head);

            printf("Enter number of members: ");
            scanf("%d", &c[i].f[j].members);

            c[i].population += c[i].f[j].members;

            if(c[i].f[j].members >= 1 && c[i].f[j].members <= 3) {
                c[i].required += 2;
            }
            else if(c[i].f[j].members >= 4 && c[i].f[j].members <= 6) {
                c[i].required += 4;
            }
            else if(c[i].f[j].members >= 7) {
                c[i].required += 6;
            }
        }

        c[i].shortage = c[i].required - c[i].available;

        if(c[i].shortage < 0) {
            c[i].shortage = 0;
        }

        totalAdditional += c[i].shortage;

        if(c[i].shortage > 0) {
            if(high == -1 || c[i].shortage > c[high].shortage) {
                high = i;
            }
        }
    }

    printf("\n========== CAMP REPORT ==========\n");

    for(i = 0; i < n; i++) {
        printf("\nCamp ID: %d", c[i].id);
        printf("\nLocation: %s", c[i].location);
        printf("\nTotal Population: %d", c[i].population);
        printf("\nRequired Packages: %d", c[i].required);
        printf("\nAvailable Packages: %d", c[i].available);

        if(c[i].shortage == 0) {
            printf("\nStatus: SUFFICIENT");
        }
        else {
            printf("\nStatus: SHORTAGE");
        }

        printf("\nShortage: %d\n", c[i].shortage);
    }

    printf("\nTotal Additional Packages Required: %d\n", totalAdditional);

    if(high == -1) {
        printf("NO SUPPLY SHORTAGE\n");
    }
    else {
        printf("Camp with Highest Shortage:\n");
        printf("Camp ID: %d\n", c[high].id);
        printf("Shortage: %d packages\n", c[high].shortage);
    }

    return 0;
}