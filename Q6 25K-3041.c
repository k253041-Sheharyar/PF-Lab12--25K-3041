#include<stdio.h>

int digitalRoot(int n);
int sumOfDigits(int n);
int main(){
	int num;
	printf("Enter a number:\n");
	scanf("%d", &num);
	
	printf("Digital root is: %d\n", digitalRoot(num));
}

int digitalRoot(int n){
	if(n<10){
		return n;
	}
	int sum = sumOfDigits(n);
	
	return digitalRoot(sum);
}

int sumOfDigits(int n){
	if(n == 0){
		return 0;
	}
	
	return (n%10 + sumOfDigits(n/10));
}
