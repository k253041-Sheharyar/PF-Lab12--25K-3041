#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
	char str1[15], str2[15];

	printf("Enter string 1:\n");
	scanf("%s", str1);
	printf("Enter string 2:\n");
	scanf("%s", str2);
	
	char* str3 = (char*)malloc((strlen(str1) + strlen(str2) + 2) * sizeof(char));
	if(str3 == NULL){
		printf("Memory allocation failed!\n");
		return 1;
	}
	strcpy(str3, str1);
	strcat(str3, " ");
	strcat(str3, str2);
	
	printf("Resulting string is: %s\n", str3);
	
	return 0;
}
