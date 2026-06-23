// remainder and qouent
#include<stdio.h>
int main()
{
    int a,b,c,d;

    printf("\n\t enter the number");
    scanf("%d",&a);

    printf("\n\t enter the number");
    scanf("%d",&b);

    c=a/b;
    d=a%b;

    printf("\n\t qouent is    =>    %d",c);
    printf("\n\t remainder is =>   %d",d);

    return 0;

    
}