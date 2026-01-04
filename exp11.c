#include <stdio.h>
int main(){
int sub1,sub2,sub3,total,avg;
printf("enter 3 subject marks:");
scanf(" %d  %d  %d",&sub1,&sub2,&sub3);
total=sub1+sub2+sub3;
avg=total/3;
if(avg>=90){
    printf("Grade A");
}
else if(avg>=75 && avg<90){
    printf("Grade B");
}
else if(avg>=50 && avg<75){
    printf("Grade C");
}
else {
    printf("Grade F");
}
    return 0;
}