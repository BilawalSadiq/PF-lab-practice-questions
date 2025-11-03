#include<stdio.h>
int main(){
	
	int i, j, numtofind, numfound = 0;
	int num[10];
	
	for(i = 0; i < 10; i++){
		printf("Enter number %d: ", i+1);
		scanf("%d", &num[i]);
	}
	
	printf("\nEnter the number to search: ");
	scanf("%d", &numtofind);
	
	for(i = 0; i < 10; i++){
		if(numtofind == num[i]){
			numfound = 1;
			printf("index of number found is %d", num[i]);
			break;
		}
	}
	if(numfound != 1){
		printf("Number not found");
	}
	return 0;
}
