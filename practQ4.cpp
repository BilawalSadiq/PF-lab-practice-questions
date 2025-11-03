#include<stdio.h>
int main(){
	
	int i, j;
	char str[100], upper[100], lower[100];
	int uppercount = 0, lowercount = 0;
	
	printf("Enter a string: ");
	scanf("%[^\n]", str);
	
	for(i = 0; str[i] != '\0'; i++){
		if(str[i] >= 'A' && str[i] <= 'Z'){
			upper[uppercount] = str[i];
			uppercount++;
		}
	}
	for(i = 0; str[i] != '\0'; i++){
		if(str[i] >= 'a' && str[i] <= 'z'){
			lower[lowercount] = str[i];
			lowercount++;
		}
	}
	
	upper[uppercount] = '\0';
	lower[lowercount] = '\0';
	
	printf("\nUpper case letters are: ");
	for(i = 0; upper[i] != '\0'; i++){
		printf("%c ", upper[i]);
	}
	printf("\nLower case letters are: ");
	for(i = 0; lower[i] != '\0'; i++){
		printf("%c ", lower[i]);
	}
	return 0;
}
