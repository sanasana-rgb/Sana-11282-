#include <stdio.h>
int main()
{
    printf("press 1:To select red\n press 2 :To select yellow\n press 3:To select green\n");
    int choice;
    printf("enter your choice:");
    scanf("%d",&choice);
    switch (choice){
        case 1:
        printf("stop \n");
        break;
        case 2:
        printf("ready \n");
        
        break;
       case 3:
        printf("go \n");
        break;
        default:
        printf("invalid choice");   
        break;
    }
    return 0;
}