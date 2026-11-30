//write a c program to convert temperature from Celsius to Fahrenheit and vice versa
#include <stdio.h>
int main()
{
    int c,f;
    printf("enter a temperature in Celsius: ");
    scanf("%d",&c);
    f=(c*9/5)+32;
    printf("%d Celsius is equal to %d Fahrenheit\n", c, f);
    printf("enter a temperature in Fahrenheit: ");
    scanf("%d",&f);
    c=(f-32)*5/9;
    printf("%d Fahrenheit is equal to %d Celsius\n", f, c);
    return 0;
}