#include<stdio.h>

int main(){
	
	int i, j;
	int id[10];
	
	for(i = 0; i < 10; i++){
		printf("Enter integer %d: ", i+1);
		scanf("%d", &id[i]);
	}
	
	for(i = 0; i < 10; i++){
        for(j = i + 1; j < 10; j++){
            if(id[i] == id[j]){
                id[j] = -1;
        	}
        }
	}
	
	for(i = 0; i < 10; i++){
		printf("%d ", id[i]);
	}
	return 0;	
}
