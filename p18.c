#include <stdio.h>
void main()
{
float p,t,r,si;
printf("enter the value for principal amount\n");
scanf("%f",&p);
printf("enter the value for time\n");
scanf("%f",&t);
printf("enter the value for rate of interest\n");
scanf("%f",&r);
si=(p*t*r)/100;
printf("the simple interest%f",si);
}
