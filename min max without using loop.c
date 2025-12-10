#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a,b;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("maximum=%d\n",((a+b)+abs(a-b))/2);
    printf("minimum=%d",((a+b)-abs(a-b))/2);
    return 0;
}