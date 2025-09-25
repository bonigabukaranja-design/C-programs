//c program
/*
NAME:Boniface Kibui Karanja
REG:CT100/G/26332/25
*/

#include <stdio.h>


int maain() {
	int age;
	float income =0.0;
	
	printf("Enter your age:");
	scanf("%d", &age);
	
	printf("enter your annual income: " );
	scanf("%f", &income);
	
	if(age >= 21 && income >= 21000) {
      printf("Congratulations, you quality for a loan.\n");
	} else 
		printf("unfortunately, We are unable to offer you a loan at this  time.\n");
	
	
	return 0;
	}