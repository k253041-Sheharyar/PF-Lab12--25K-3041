#include<stdio.h>
#include<string.h>

int Palindrome(char str[], int index, int len);
int main(){
	char str[15], r_str[15];
	
	printf("Enter a string:\n");
	scanf("%s", str);
	
	int len = strlen(str);
	
	if(Palindrome(str, 0, len-1)){
		printf("Given string is Palindrome!\n");
	}
	else{
		printf("Given string is not a Palindrome!\n");
	}
	
	return 0;
}

int Palindrome(char str[], int index, int len){
	if(index >= len){
		return 1;
	}
	
	char left_end = str[index];
	char right_end = str[len];
	
	if(left_end != right_end){
		return 0;
	}
	
	return Palindrome(str, index+1, len-1);
}
