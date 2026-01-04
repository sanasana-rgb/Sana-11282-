#include <stdio.h>
int main(){
char ch;
printf("enter a single character from your keyboard:");
scanf("%c",&ch);
if (ch>='a' && ch<='z'){
    printf("%c is alphabet",ch);
}
else if(ch>'A' && ch<='Z'){
    printf("%c is alphabet",ch);
}
else if(ch>='0' && ch<='9'){
    printf("%c is a digit",ch);
}
else{
    printf("%c is a special character");
}
    return 0;
}