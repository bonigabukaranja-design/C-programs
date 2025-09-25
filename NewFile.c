//Simple C program
/*
NAME:Boniface Kibui Karanja
REG:CT100/G/26332/25
*/

#include <stdio.h>
#define pi 3.14159

int main() {
	float radius, height, volume,surface_area;
	
	printf("Enter the radius of the cylinder(in cm):");
	scanf("%f",&radius);
	
	printf("Enter the height of the cylinder (in cm):");
	scanf("%f",&height);
	
	volume = pi * radius * height;
	surface_area =2 * pi * radius * radius + 2 * pi * radius * height ;

    printf("Volume of the cylinder = %4.2f\n",volume);
    printf("surface area of the cylinder = %4.2f\n",surface_area);
    
    return 0;
}