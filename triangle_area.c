#include <stdio.h>

float main() {
	float height, base, area;
	height = 10.2;
	base = 3.6;
	printf("The height of the triangle is: %f\n", height);
	printf("The base of the triangle is: %f\n", base);
	area = (height * base)/2;
	printf("The area of the triangle is %f\n", area);
	return (area);
}