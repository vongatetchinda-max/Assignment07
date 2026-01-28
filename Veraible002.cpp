#include<stdio.h>
int main(){
	float Height,Width,rectangle;
	printf("Enter Height: ");
	scanf("%f",&Height);
	printf("Enter Width:");
	scanf("%f",&Width);
	rectangle = (Height)*(Width);
	    printf("The area of rectangle = %.2f * %.2f = %.2f\n", Height, Width, rectangle);
	return 0;
}
