#include<stdio.h>
#include<stdlib.h>

int main(){
	
	int n, i;
	printf("Enter size of the integer array:\n");
	scanf("%d", &n);
	int* ptr = (int*)malloc(sizeof(int) * n);
	if(ptr == NULL){
		printf("Memory allocation failed!\n");
		return 1;
	}
	
	for(i=0; i<n; i++){
		printf("Enter value %d\n", i+1);
		scanf("%d", &ptr[i]);
	}
	for(i=0; i<n; i++){
		printf("Value %d is: %d\n", i+1, ptr[i]);
	}
	free(ptr);
	
	return 0;
}
