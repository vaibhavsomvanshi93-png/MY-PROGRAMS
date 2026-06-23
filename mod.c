#include<stdio.h>
int main()
{
    int no,q,r,q1,r1,q2,r2,add;
    system("cls");

    printf("\n\t enter any number");
    scanf("%d", &no);

    r=no%10; //4
    q=no/10; //123
    r1=q%10;  //3
    q1=q/10;  //12
    q2=q1%10; //1
    r2=q1/10; //2
    add=r+r1+q2+r2;

    printf("\n\t addition is %d",add);
    return 0;


}