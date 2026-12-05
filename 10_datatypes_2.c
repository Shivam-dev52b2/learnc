#include <stdio.h>
int main () {
   char name[20];
   int roll;
   float s1,s2,s3,s4,total,percent;
   printf("Enter name:");scanf("%s",name);
   printf("Enter roll number:");scanf("%d",&roll);
   printf("Enter marks of 4 subjects:");scanf("%f%f%f%f",&s1,&s2,&s3,&s4);
   total = s1+s2+s3+s4;
   percent = (total/400)*100;
   printf("\nName: %s\n",name);
    printf("Roll number: %d\n",roll);
   printf("Total marks: %.2f\n",total);
   printf("Percentage: %.2f%%\n",percent);
   return 0;
}
   