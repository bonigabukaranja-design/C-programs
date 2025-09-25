//simple c programm
/*
NAME:Boniface Kibui Karanja
REG:CT100/100/G/26332/25
DESCRIPTION:Prompting user to enter values 
*/

#include<stdio.h>

int main(){
	int height;
	char phone_number[20];
	int weight;
	
	printf("Enter your height: ");
	scanf("%d",&height);
	
	printf("Enter your phone number: ");
	scanf("%s", phone_number);
	
	printf("Enter your weight: ");
	scanf("%d", &weight);
	
	printf("\nyour height is %dcm\n",height);
	printf("\nyour phonenumber is %s\n",phone_number);
	printf("your weight is %d kg\n",weight);
	
	return 0;
	
}