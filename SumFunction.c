#include<stdio.h>
int area();
int main()
{
    area();
     

     
}
int area()
{
    
    float pi=3.14,r,area;
    system("cls");

    printf("\n\t Enter The Number");
    scanf("%f",&r);
    

    area=pi*r*r;
    printf("\n\t area of circle is %f",area);
}