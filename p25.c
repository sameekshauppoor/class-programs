#include <stdio.h>
void main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("enter the value for n_10");
scanf("%d",&n_10);
printf("enter the value for n_20");
scanf("%d",&n_20);
printf("enter the value for n-50");
scanf("%d",&n_50);
printf("enter the value for n_100");
scanf("%d",&n_100);
total_amt=n_10*10+n_20*20+n_50*50+n_100*100;
printf("the total amount is %d",total_amt);
}
