#include <math.h>
#include <stdio.h>
int main()
{
int x1,x2,y1,y2,dist,answer;
printf("enter the value for x1,x2,y1,y2");
scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
dist=((x2-x1)*(x2-x1))+((y2-y1)*(y2-y1));
answer=sqrt(dist);
printf("answer is%d",answer);
return 0;
}
