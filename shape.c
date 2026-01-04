#include <stdio.h>
int main()
{
    printf("press 1 :To calculate area of circle\n press 2 :To calculate area of rectangle\n press 3 :To calculate area of triangle\n press 4 :To calculate area of square\n press 5:To calculate area of cube\n");
    float radius,length,breadth,area,base,height,side;
    int choice;
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch (choice)
    {
    case 1:
       printf("enter radius of circle:");
       scanf("%f",&radius);
       area=3.14*radius*radius;
       printf("Area of circle is: %.2f\n",area);
        break;
    
    case 2:
       printf("enter length and breadth of rectangle:");
         scanf("%f%f",&length,&breadth);
         area=length*breadth;
         printf("Area of rectangle is: %.2f\n",area);
        break;
    case 3:
       printf("enter base and height of triangle:");
         scanf("%f%f",&base,&height);
         area=0.5*base*height;
            printf("Area of triangle is: %.2f\n",area);
        break;
    case 4:
         printf("enter side of square:");
            scanf("%f",&side);
            area=side*side;
            printf("Area of square is: %.2f\n",area);
          break;
    case 5:
         printf("enter side of cube:");
             scanf("%f",&side);
             area=6*side*side;  
                printf("Area of cube is: %.2f\n",area);
             break;
    default:
        printf("invalid choice");      
    }
    return 0;
}