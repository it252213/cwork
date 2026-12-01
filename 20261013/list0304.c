#include <stdio.h>
int main(void)

{
    int n;
    printf("数を入力せよ：");
    scanf("%d", &n);

    if(n % 2){
        puts("その数は奇数です。");
    }  
    else{
        puts("その数は魏数です。");
    }
    return 0;
    
}