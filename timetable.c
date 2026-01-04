 #include<stdio.h>
int main()
{
    printf("Time Table \n");
    for (int day=1; day<=6; day++)
    {
        if(day==1)
        {
            printf("Monday \n");
        }
        else if(day==2)
        {
            printf("Tuesday \n");
        }
        else if(day==3)
        {
            printf("Wednesday \n");
        }
        else if(day==4)
        {
            printf("Thursday \n");
        }
        else if(day==5)
        {
            printf("Friday \n");
        }
        else if(day==6)
        {
            printf("Saturday \n");
        }
        for(int lect=1; lect<=6; lect++)
        {
            printf("Lecture %d \n",lect);
        }
            
    }
    return 0;
}