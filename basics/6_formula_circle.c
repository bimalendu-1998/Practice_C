//write a c program to calculate the area and circumference of a circle.
#include <stdio.h>
#define PI 3.14159 // Define the value of PI as a coonstant
int main()
{
    float radious, area, circumf; // Declare variables to store the radius, area, and circumference of the circle
    printf("Enter the radius of the circle: "); // Prompt the user to enter the radius
    scanf("%f", &radious); // Read the radius value from user input
    area=PI*radious*radious; // Calculate the area of the circle using the formula: area = PI * radius^2
    circumf=2*PI*radious; // Calculate the circumference of the circle using    
    printf("Area of the circle: %.2f\n", area); // Print the calculated area of the circle
    printf("Circumference of the circle: %.2f\n", circumf); // Print the calculated circumference of the circle
    return 0; // Return 0 to indicate successful
}   