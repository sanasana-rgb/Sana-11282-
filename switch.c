#include<stdio.h>
int main()
{
    printf("Press 1:Monday \nPress 2:Tuesday \n Press 3:Wednesday \nPress 4:Thrusday \nPress 5:Friday \nPress 6:Saturday \n");
    int choice;
    printf("enter your choice ");
    scanf("%d",&choice);
    switch(choice)
    {
       case 1:
        printf("Monday \n lec1 \n lec2 \n lec3 \n");
        break;
       case 2:
        printf("TUESDAY \n lec1 \n lec2 \n lec3 \n");
       case 3:
        printf("Wednesday \n lec1 \n lec2 \n lec3 \n");
        break;
       case 4:
        printf("Thrusday \n lec1 \n lec2 \n lec3 \n");
        break;
       case 5:
        printf("Friday \n lec1 \n lec2 \n lec3 \n");
       case 6:
        printf("Saturday \n lec1 \n lec2 \n lec3 \n");
    }
    return 0;
}