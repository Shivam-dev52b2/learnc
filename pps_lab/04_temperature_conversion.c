#include <stdio.h>
int main(){
    float f, c;
    float c_out, f_out;
    /* 1. Fahrenheit to Celsius */
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c_out = (f - 32) * 5 / 9;
    printf("In Celcius = %.2f\n\n", c_out);

    /* 2. Celsius to Fahrenheit */
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f_out = (c * 9 / 5) + 32;
    printf("In Fahrenheit = %.2f\n", f_out);
    return 0;
}