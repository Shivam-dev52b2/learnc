#include<stdio.h>
int main() {
    int radius;
    float area;
    float pi = 3.145f;
    printf("Enter the radius of circle:");
    scanf("%d", &radius);

    area = pi*radius*radius;
    printf("The area of circle is %f",area);

}