#include <stdio.h>
int main(void){
    double weight;
    double hight;
    double bmi;
    double hm;

    printf("体重（ｋｇ）：");
    scanf("%lf",&weight);

    printf("身長（ｃｍ）：");
    scanf("%lf",&hight);

    
    hm=hight/100.0;
    bmi=weight/(hm*hm);

    printf("あなたのＢＭＩは = %.2f です。",bmi);

    if(bmi<18.5){
         printf("あなたはやせ型です。\n");
    }

    else if(bmi>=18.5 && bmi<25.0){
        printf("あなたはふつう体重です。\n");
    }
    
    else if(bmi>=25.0 && bmi<30.0){
        printf("あなたは太り気味です。\n");
    }
    
    else{
        printf("あなたは肥満です。\n");
    }
       
    
    return 0;



    
}