#include<stdio.h>
struct patients_info{
  int id;
  char name[100];
  int pl;
  int minutes;	
};
int main(){
	
	struct patients_info patients[5];
	FILE* fptr;
	fptr=fopen("data.txt","r");
	int count=0;
	int sumoftime=0;
	if (fptr == NULL) {
    printf("File could not be opened");
    return 1;
}
	while(count < 5 ){
      fscanf(fptr,"%d %s %d %d",&patients[count].id,patients[count].name,&patients[count].pl,&patients[count].minutes);
      printf("%d %s %d %d \n",patients[count].id,patients[count].name,patients[count].pl,patients[count].minutes);
	  sumoftime+=patients[count].minutes;
	  count++;
	}	
	fclose(fptr);
	int upatient=0;
	FILE *ptr;
	ptr = fopen("urgent.txt","w");
	if (ptr == NULL) {
    printf("File could not be opened");
    return 1;
}
    for(int i = 0 ; i < 5 ; i++){
    	if(patients[i].pl == 1 || patients[i].minutes>60){
    		fprintf(ptr,"%d %s %d %d \n",patients[i].id,patients[i].name,patients[i].pl,patients[i].minutes);
		    upatient++;
		}
	}
	fclose(ptr);
	printf("the total number of patients : %d\n",count);
	printf("the avg waiting time : %d\n",upatient);
	float avgtime=(float)sumoftime/count;
	printf("avg time is %.2f \n",avgtime);
    	
}
	  
//
//#include<stdio.h>
//
//struct patients_info {
//    int id;
//    char name[100];
//    int pl;
//    int minutes;
//};
//
//int main() {
//
//    struct patients_info p;
//    FILE *fptr, *ptr;
//
//    fptr = fopen("data.txt", "r");
//    ptr = fopen("urgent.txt", "w");
//
//    if(fptr == NULL || ptr == NULL) {
//        printf("File could not be opened");
//        return 1;
//    }
//
//    int count = 0;
//    int sum = 0;
//    int urgent = 0;
//
//    while(fscanf(fptr, "%d %s %d %d",
//          &p.id, p.name, &p.pl, &p.minutes) == 4) {
//
//        printf("%d %s %d %d\n",
//               p.id, p.name, p.pl, p.minutes);
//
//        sum += p.minutes;
//        count++;
//
//        if(p.pl == 1 || p.minutes > 60) {
//
//            fprintf(ptr, "%d %s %d %d\n",
//            p.id, p.name, p.pl, p.minutes);
//            urgent++;
//        }
//    }
//
//    fclose(fptr);
//    fclose(ptr);
//
//    printf("Total number of patients: %d\n", count);
//
//    printf("Total urgent patients: %d\n", urgent);
//
//    if(count > 0) {
//        float avg = (float)sum / count;
//        printf("Average waiting time: %.2f\n", avg);
//    }
//
//    return 0;
//}
