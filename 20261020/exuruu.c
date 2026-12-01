#include <stdio.h>
int main(void)
{
    int leapyear;
    printf("何年ですか：");
    scanf("%d",&leapyear);
    if(leapyear%400==0 || (leapyear%4==0 && leapyear%100 !=0)){
        printf("%d年はうるう年です。\n",leapyear);
    }
    else{
        printf("%d年はうるう年ではありません。\n",leapyear);
    }
}