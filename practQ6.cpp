#include<stdio.h>
int main(){
	
	int i, vowelcount = 0, consonentcount = 0;
	char word[100];
	
	printf("Enter a word: ");
	scanf("%[^\n]", &word);
	
	for(i = 0; word[i] != '\0'; i++){
		if(word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u'){
			vowelcount++;
		}else{
			consonentcount++;
		}
	}
	
	printf("The number of vowels are: %d", vowelcount);
	printf("The number of consonents are: %d", consonentcount);
	
	return 0;
}
