
#include<stdio.h>

struct student{
    int rollnum;
    char name[50];
    int semester;
};

struct room{
    int roomNum;
    int floorNUM;
    int occupant;
    struct student s[3];
};

int main(){

    struct room r[15];
    int n;

    printf("Enter number of rooms: ");
    scanf("%d",&n);

    if(n<1 || n>15){
        printf("Invalid number of rooms");
        return 0;
    }

    for(int i=0;i<n;i++){

        printf("Enter room Number: ");
        scanf("%d",&r[i].roomNum);

        printf("Enter floor Number: ");
        scanf("%d",&r[i].floorNUM);

        printf("Enter Occupant Number: ");
        scanf("%d",&r[i].occupant);

        if(r[i].occupant<0 || r[i].occupant>3){
            printf("Invalid occupancy");
            return 0;
        }

        for(int j=0;j<r[i].occupant;j++){

            printf("Enter student roll number: ");
            scanf("%d",&r[i].s[j].rollnum);

            printf("Enter student Name: ");
            scanf("%49s",r[i].s[j].name);

            printf("Enter semester: ");
            scanf("%d",&r[i].s[j].semester);
        }
    }

    int searchId;
    int sroom=0;
    int ss=0;
    int found=0;

    printf("\nEnter user ID you want to search: ");
    scanf("%d",&searchId);

    for(int i=0;i<n;i++){

        for(int j=0;j<r[i].occupant;j++){

            if(searchId==r[i].s[j].rollnum){

                sroom=i;
                ss=j;
                found=1;
                break;
            }
        }

        if(found)
            break;
    }

    if(found){

        printf("\nStudent details:\n");

        printf("Roll Number: %d\n",r[sroom].s[ss].rollnum);
        printf("Name: %s\n",r[sroom].s[ss].name);
        printf("Semester: %d\n",r[sroom].s[ss].semester);
        printf("Room Number: %d\n",r[sroom].roomNum);
    }
    else{
        printf("\nStudent not found!");
    }

    int count=0;
    int people=0;

    for(int i=0;i<n;i++){

        people+=r[i].occupant;

        count+=(3-r[i].occupant);

        printf("\nRoom %d available beds: %d",
        r[i].roomNum,3-r[i].occupant);
    }

    int max=0;

    for(int i=0;i<n;i++){

        if(r[i].occupant>max){
            max=r[i].occupant;
        }
    }

    printf("\n\nRooms with highest occupancy:\n");

    for(int i=0;i<n;i++){

        if(r[i].occupant==max){

            printf("Room Number: %d\n",r[i].roomNum);
            printf("Number of occupants: %d\n",r[i].occupant);
        }
    }

    printf("\nTotal number of students: %d\n",people);
    printf("Total available beds: %d\n",count);

    return 0;
}
