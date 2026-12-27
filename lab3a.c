#include<stdio.h>
void main()
{
float height,weight,bmi;
printf("enter the height in meter");
scanf("%f",&height);
printf("enter the weight in kg");
scanf("%f",&weight);
bmi=weight/(height*height);
printf("the body mass index is%f",bmi);
}
