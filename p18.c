#include <stdio.h>
void main()
{
float p,t,r,si;
printf("enter the value for principal amount\n");
scanf("%d",&p);
printf("enter the value for time\n");
scanf("%d",&t);
printf("enter the value for rate of interest\n");
scanf("%d",&r);
si=(p*t*r)/100;
printf("the simple interest%d",si);
}
