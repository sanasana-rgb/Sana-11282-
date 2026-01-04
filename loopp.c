#include <stdio.h>
int main()
{
    int age,count=0;
    int Emp;
    for(Emp=1; Emp<=10; Emp++)
    {
        printf("Enter age of employee %d: ",Emp);
        scanf("%d",&age);
        if(age>=30)
        {
            count++;
        }
    }
     printf("Employee age 30 or above: %d",count);
    return 0;
}