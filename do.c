#include<stdio.h>
int main()
{
    int no,i=1;
     

    printf("\n\t enter the number=>>");
    scanf("%d", &no);

     do
     {
        printf("\n\t %d",i);
        i++;
     } while(i<=no);
     return 0;
     
}