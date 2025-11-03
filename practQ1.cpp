#include<stdio.h>
int main(){
	
	int i, j, integers[5];
	
	for(i = 0; i < 5; i++){
		printf("Enter integer number %d: ", i + 1);
		scanf("%d", &integers[i]);
	}
	for(i = 0; i < 1; i++){
		printf("%d ", integers[i + 4]);
		for(j = 0; j < 4; j++){
			printf("%d ", integers[j]);
		}
	}
	return 0;
}
