#include<stdio.h>
int  add(int *x,int *y)
{
    return *x + *y;
}
int sub(int *x,int *y)
{
    return *x - *y;
}
int mul(int *x,int *y)
{
    return (*x) * (*y);
}
int div(int *x,int *y)
{
  return (*x) / (*y);
}
int main()
{
    int num1,num2;

    printf("Enter two numbers: ");
    scanf("%d %d",&num1,&num2);
     int result=add(&num1,&num2);
    printf("Addition: %d \n",result);
     int result1 = sub(&num1,&num2);
    printf("Subtraction: %d \n",result1);
     int result2=mul(&num1,&num2);
    printf("Multiplication: %d \n",result2);
    int  result3=div(&num1,&num2);
    printf("Division: %d \n",result3);
    return 0;
}
