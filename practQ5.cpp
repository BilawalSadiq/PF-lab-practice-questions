#include<stdio.h>
int main(){
	
	int i, arr[10], max, min, diff;
	
	for(i = 0; i < 10; i++){
		printf("Enter integer %d: ", i+1);
		scanf("%d", &arr[i]);
	}
	
	max = arr[0];
	min = arr[0];
	
	for(i = 0; i < 10; i++){
		if(max < arr[i]){
			max = arr[i];
		}
	}
	for(i = 0; i < 10; i++){
		if(min > arr[i]){
			min = arr[i];
		}
	}
	printf("The difference between max and min value is\n");
	diff = max - min;
	printf("%d", diff);
	return 0;
}
