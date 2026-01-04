#include <stdio.h>
int main()
{
    printf("press 1 :To display January\n press 2 :To display February\n press 3 :To display March\n press 4 :To display April\n press 5 :To display May\n press 6 :To display June\n press 7 :To display July\n press 8 :To display August\n press 9 :To display September\n press 10 :To display October\n press 11 :To display November\n press 12 :To display December\n");
    int choice;
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
        printf("January: 31\n");
        break;
    case 2:
        printf("February :28\n");
        break;
    case 3:
        printf("March :31\n");
        break;
    case 4:
        printf("April :30\n");
        break;
    case 5:
        printf("May :31\n");
        break;
    case 6:
        printf("June :30\n");
        break;
    case 7:
        printf("July :31\n");
        break;
    case 8:
        printf("August :31\n");
        break;
    case 9:
        printf("September :30\n");
        break;
    case 10:
        printf("October :31\n");
        break;
    case 11:
        printf("November :30\n");
        break;
    case 12:
        printf("December :31\n");
        break;
    default:
        printf("invalid choice");      
    }
    return 0;
}