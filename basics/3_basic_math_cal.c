//write a c program to perform basic mathematical operations like addition, subtraction, multiplication, and division.
//including standard input-output header file for using printf and scanf functions.
#include<stdio.h> 
//main function where the execution of the program begins.
int main()
{
    float num1, num2; //variable declaration for two decimal numbers.
    float add,sub, mul, div; //variable declaration for addition, subtraction, multiplication, and division results.
//taking input from user for two decimal numbers.
    printf("Enter the first decimal number(non-zero):");
    scanf("%f",&num1);
    printf("Enter the second decimal number(non-zero):");
    scanf("%f",&num2);
//performing basic mathematical operations on the two decimal numbers.
    add = num1 + num2;
    sub = num1 - num2;
    mul = num1 * num2;
    div = num1 / num2;
//displaying the results of basic mathematical operations.
    printf("Addition: %.2f\n", add);
    printf("Subtraction: %.2f\n", sub);
    printf("Multiplication: %.2f\n", mul);
    printf("Division: %.2f\n", div);
//returning 0 to indicate successful execution of the program.
    return 0;
}