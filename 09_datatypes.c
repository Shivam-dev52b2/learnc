#include <stdio.h>
int main()
{
    int a = 10;
    char ch = 'a';
    float b = 3.12456789f;
    char name[20] = "string";
    printf("%d\n", a);//n new line escape character
    printf("%c \n", ch);
    printf("%.2f \n", b);// %f by default print 6 digit
    printf("%s",name);//only name of array name no dimension of array
    return 0;
}