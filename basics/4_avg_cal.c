//write a program to caculate the average of three decimal numbers.
//including standard input-output header file for using printf and scanf functions.
#include<stdio.h>
//main function where the execution of the program begins.
int main()
{
    float num1, num2, num3; //variable declaration for three decimal numbers.
    float avg; //variable declaration for average result.
//taking input from user for three decimal numbers.
    printf("Enter the first decimal number:");
    scanf("%f",&num1);
    printf("Enter the second decimal number:");
    scanf("%f",&num2);
    printf("Enter the third decimal number:");
    scanf("%f",&num3);
//calculating the average of three decimal numbers.
    avg = (num1 + num2 + num3) / 3;
//displaying the result of average calculation.
    printf("Average: %.2f\n", avg);
//returning 0 to indicate successful execution of the program.
return 0;
}
