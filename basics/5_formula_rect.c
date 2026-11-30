//write a c program to calculate the area and perimeter of a rectangle.
#include<stdio.h>
//main function for calculating area and perimeter of rectangle
int main()
{
    float len, wid, area, peri; //variable declaration
//taking input from user
    printf("pls! enter the length of your rectangle: ");
    scanf("%f", &len);
    printf("pls! enter the width of your rectangle: ");
    scanf("%f", &wid);
//calculating area and perimeter of rectangle
    area= len*wid;
    peri= 2*(len+wid);
//displaying the results
    printf("Area of rectangle is: %.2f\n", area);
    printf("Perimeter of rectangle is: %.2f\n", peri);
//returning 0 to indicate successful execution
    return 0; 
}
