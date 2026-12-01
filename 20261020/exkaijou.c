#include <stdio.h>
int main(void){
    long n;
    long total;
    printf("データを入力：");
    scanf("%ld",&n);

    for(int i=0;i<=n;i++){
        total += n*n-1;
       
    }
     printf("%ld の階番は　%ld です。",n,total);
    putchar('\n');
   

    return 0;
}