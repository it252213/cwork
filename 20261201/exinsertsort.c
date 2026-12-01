
#include <stdio.h>
#define N 6

int main(void){
    int a[N] = {38,72,53,46,24,65};
    int i,j,w,ii,ct1,ct2;

    ct1=0;
    ct2=0;

    for(i=0;i<N;i++){
        printf("%4d",a[i]);
    }
    printf("\n\n");

    for(i=1;i<N;i++){
        w=a[i];

        for(j=i-1;j>=0 && a[j]>w;j--){
            ct1++;
            a[j+1]=a[j];

            for(ii=0;ii<N;ii++){
                printf("%4d",a[ii]);
            }
            printf("\n");
        }

        ct2++;
        a[j+1]=w;

        for(ii=0;ii<N;ii++){
            printf("%4d",a[ii]);
        }
        printf("\n\n");
    }

    for(i=0;i<N;i++){
        printf("%4d",a[i]);
    }

    printf("\n\n");
    printf("比較回数:%d\n",ct1);

    return 0;
}
