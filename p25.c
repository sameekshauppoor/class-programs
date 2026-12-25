#include <stdio.h>
int main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("enter the value for n_1\n0");
scanf("%d",&n_10);
printf("enter the value for n_20\n");
scanf("%d",&n_20);
printf("enter the value for n-50\n");
scanf("%d",&n_50);
printf("enter the value for n_100\n");
scanf("%d",&n_100);
total_amt=n_10*10+n_20*20+n_50*50+n_100*100;
printf("the total amount is %d\n",total_amt);
return 0;
}
