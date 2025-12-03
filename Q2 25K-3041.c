#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
	int n, i;
	printf("Enter size of the string:\n");
	scanf("%d", &n);
	
	char* str = (char*)malloc(sizeof(char) * (n+1));
	if(str == NULL){
		printf("Memory allocation failed!\n");
		return 1;
	}
	getchar();
	printf("Enter string:\n");
	fgets(str, n+1, stdin);
	str[strcspn(str, "\n")] = '\0';
	
	int len = strlen(str);
	char reverse_str[len+1];
	for(i=0; i<len; i++){
		reverse_str[i] = str[len-1-i];
	}
	reverse_str[len] = '\0'; 
	
	printf("%s", reverse_str);
	free(str);
	
	return 0;
}
