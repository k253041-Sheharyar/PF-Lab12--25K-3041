#include<stdio.h>
#include<stdlib.h>

struct student{
	char name[15];
	float marks;
};

int main(){
	int n, i;
	printf("Enter number of students:\n");
	scanf("%d", &n);
	struct student* s = (struct student*)malloc(sizeof(struct student) * n);
	if(s == NULL){
		printf("Memory allocation failed!\n");
		return 1;
	}
	
	for(i=0; i<n; i++){
		printf("Enter name for student %d\n", i+1);
		scanf("%s", &s[i].name);
		printf("Enter marks for student %d\n", i+1);
		scanf("%f", &s[i].marks);
	}
	printf("\nStudents who scored above 75 marks.\n");
	for(i=0; i<n; i++){
		if(s[i].marks > 75){
			printf("Name: %s\n", s[i].name);
			printf("Marks: %.2f\n", s[i].marks);
		}
	}
	free(s);
	
	return 0;
}
