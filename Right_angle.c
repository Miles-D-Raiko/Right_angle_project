#include <stdio.h>
// 
int main() {
	float first_angle, second_angle, third_angle;

	printf("Enter the first angle of the triangle: ");
	scanf_s("%f", &first_angle);
		
	printf("Enter the second angle of the triangle: ");
	scanf_s("%f", &second_angle);
	
	printf("Enter the third angle of the triangle: ");
	scanf_s("%f", &third_angle);

	third_angle = 180 - (first_angle + second_angle);
//	
	if (first_angle <= 0 || second_angle <= 0, third_angle <= 0) {
		printf("Invalid triangle.\n");
	}
	else if (first_angle == 90 || second_angle == 90 || third_angle == 90) {
		printf("The triangle is a right-angled triangle.\n");
	}
	else {
		printf("The triangle is not a right-angled triangle.\n");
	}
	
	return 0;
}