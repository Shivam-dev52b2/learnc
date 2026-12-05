#include <stdio.h>
int main() {
    // variable declaration 
    int length,breadth,area;
    // user input
    printf("Enter the length:");
    scanf("%d",&length);
    printf("Enter the breadth:");
    scanf("%d",&breadth);
    // calculation Arithmetic operaration
    area = length*breadth;
    // output
    printf("The area of rectangle is %d",area);
    return 0;
}