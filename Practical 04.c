#include<stdio.h>

int main()
{
    char name[50];
    int age,m1,m2,m3;
    printf("Name:");
    scanf("%s",name);
    printf("age= ");
    scanf("%i",&age);
    printf("Marks1= ");
    scanf("%i",&m1);
    printf("Marks2= ");
    scanf("%i",&m2);
    printf("Marks3= ");
    scanf("%i",&m3);

    printf("\nName-%s\nAge-%i\nMarks 1-%i\nMarks 2-%i\nMarks 3-%i\n",name,age,m1,m2,m3);
}