#include <stdio.h>

int main() {
	
	int age;
	double height;
	char fullName[50];
	
	puts(" Enter you fullname and then age and height:");
	
	scanf("%[^\n]", fullName);
	scanf("%d %lf", &age, &height); // спецификаторы: long / long long => %ld / %lld и для double => %lf
	
	printf(" You are %s %d year old and %lf height", fullName, age, height);
	
	return 0;
}