#include<stdio.h>
int main(){
	
	int i, j, marks[10], marksfail[5], markspass[5];
	int passcount = 0, failcount = 0;
	int passsum = 0, failsum = 0, passavg = 0, failavg = 0;
	
	for(i = 0; i < 10; i++){
		printf("Enter marks for student %d: ", i+1);
		scanf("%d", &marks[i]);
		if(marks[i] > 5 && marks[i] <= 10){
			markspass[passcount] = marks[i];
			passcount++;

 		}else if(marks[i] > 0 && marks[i] <= 5){
 			marksfail[failcount] = marks[i];
 			failcount++;
 			
		}else if(marks[i] == -1){
			break;
		}
	}
	printf("Marks of pass students\n");
	for(i = 0; i < passcount; i++){
		printf("%d\n", markspass[i]);
		passsum = passsum + markspass[i];
	}
	printf("Marks of failed students\n");
	for(i = 0; i < failcount; i++){
		printf("%d\n", marksfail[i]);
		failsum = failsum + marksfail[i];
	}
	
	passavg = passsum / passcount;
	printf("Average marks of students who passed %d\n", passavg);
	
	failavg = failsum / failcount;
	printf("Average marks of students who failed %d\n", failavg);

	return 0;
}
