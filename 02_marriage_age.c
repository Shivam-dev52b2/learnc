#include <stdio.h>
int main() {
    int age;
    char gender;
    printf("gender(m/f)=");
    scanf("%c", &gender);
    if (gender == 'm') {
        printf("Enter Age=");
        scanf("%d", &age);
        if(age >= 21) {
            printf("You are eligible for marriage");
        } else {
            printf("You are not eligible for marriage");
        }
        }else if(gender == 'f') {
            printf("Enter Age=");
            scanf("%d", &age);
            if(age >= 18) {
                printf("You are eligible for marriage");
            } 
            else {
                printf("You are not eligible for marriage");
            }
        }
        else{
            printf("Invalid Gender input");
        }
        return 0;
    }