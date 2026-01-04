#include <stdio.h>
int main()
{
    int attendance, totalPresent = 0;
    for (int day = 1; day <= 30; day++)
    {
        printf("Day %d (Present=1,Absent=0): ", day);
        scanf("%d", &attendance);
        if (attendance == 1) {
            totalPresent++;  
        }
    }
    printf("\nTotal present days = %d\n", totalPresent);
    return 0;
}
