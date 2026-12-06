
#include <stdio.h>
#include <string.h>

struct creditProfile {
    int creditscore;
    int loanamount;
    char eligible[50];
};

struct FinancialDetails {
    int income;
    int expenses;
    int existingloan;
    float dti;
};

struct Applicant {
    int id;
    char name[50];
    struct FinancialDetails f;
    struct creditProfile c;
};

int main()
{
    struct Applicant a[20];
    int n;

    printf("Enter number of applicants: ");
    scanf("%d",&n);

    for(int i=0;i<n;i++)
    {
        printf("\nEnter applicant ID: ");
        scanf("%d",&a[i].id);

        printf("Enter name: ");
        scanf("%49s",a[i].name);

        printf("Enter monthly income: ");
        scanf("%d",&a[i].f.income);

        printf("Enter monthly expenses: ");
        scanf("%d",&a[i].f.expenses);

        printf("Enter existing loan payment: ");
        scanf("%d",&a[i].f.existingloan);

        printf("Enter credit score: ");
        scanf("%d",&a[i].c.creditscore);

        printf("Enter requested loan amount: ");
        scanf("%d",&a[i].c.loanamount);
    }

    int eligible = 0;

    for(int i=0;i<n;i++)
    {
        a[i].f.dti =
        ((float)(a[i].f.expenses + a[i].f.existingloan)
        / a[i].f.income) * 100;

        if(a[i].f.income >= 50000 &&
           a[i].f.dti <= 40 &&
           a[i].c.creditscore >= 650)
        {
            strcpy(a[i].c.eligible,"Eligible");
            eligible++;
        }
        else
        {
            strcpy(a[i].c.eligible,"REJECTED");
        }
    }

    int totalloan = 0;
    int high = -1;

    for(int i=0;i<n;i++)
    {
        printf("\nID: %d",a[i].id);
        printf("\nDTI: %.2f",a[i].f.dti);
        printf("\nCredit Score: %d",a[i].c.creditscore);
        printf("\nStatus: %s\n",a[i].c.eligible);

        if(strcmp(a[i].c.eligible,"Eligible")==0)
        {
            totalloan += a[i].c.loanamount;

            if(high == -1 ||
               a[i].c.creditscore > a[high].c.creditscore)
            {
                high = i;
            }
        }
    }

    if(eligible == 0)
    {
        printf("\nNO ELIGIBLE APPLICANTS\n");
    }
    else
    {
        printf("\nTotal requested loan amount: %d\n",totalloan);

        printf("Highest eligible credit score: %d\n",
               a[high].c.creditscore);
    }

    return 0;
}
