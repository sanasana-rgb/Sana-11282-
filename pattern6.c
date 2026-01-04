#include<stdio.h>
int main()
{
 int i,num;
 printf("\t press 1:To print table \n \t press 0:to exist");
 do
 {
    printf("\n Enter your choice:");
    scanf("%d",&i);
    if(i==1)
    {
        printf(" \n Enter a number to print a table: ");
        scanf("%d",&num);
        for(int b=1; b<=10; b++)
        {
            printf("%d*%d=%d \n",num,b,num*b);
        }
    }
        else if(i==0)
        {
            break;
        }
        else
        {
            printf("Invalid input!");
            
        }
 }
    while(1);
    return 0;
}