#include <stdio.h>
typedef struct college_impormation
{
    char name[100];
    int roll;
    float percentage;
    char behavior[100];

} cpor;
int main()
{
    cpor student[11];
    int i;
    system("cls");

    for (i = 1; i < 3; i++)
    {
        printf("\n enter %d student impormation", i);

        printf("\n Enter his name ");
        scanf("%s",student[i].name);

        printf("\n Enter his Roll Number  ");
        scanf("%d", &student[i].roll);

        printf("\n Enter his Percentage  ");
        scanf("%f", &student[i].percentage);
         

        printf("\n Enter his behavior  ");
        scanf("%s", student[i].behavior);
    }
    printf("--------------------------------------------------------------------------");
    printf("\n\t\t\t Data you Entered \n\n");

    for (i = 1; i < 3; i++)
    {
        printf("\n %d student data \n", i);

        printf("\n his name is %s", student[i].name);

        printf("\n his Roll Number is %d", student[i].roll);

        printf("\n his percentage is %f", student[i].percentage);

        printf("\n his behavior is %s\n", student[i].behavior);
    }
    printf("\n");
    printf("\n\t\t\t\t thanks for using my project");

    return 0;
}