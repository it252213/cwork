
#include <stdio.h>
#define N 6

int main(void)
{
    int a[N]={72,24,46,38,53,65};
    int i,j,w,ii,ct1,ct2,f;

    ct1=0;
    ct2=0;
    f=1;

    for(i=0;i<N;i++){
        printf("%4d",a[i]);
    }
    printf("\n\n");

    for(i=0;i<N-1 && f==1;i++){
        f=0;

        for(j=0;j<N-1-i;j++){
            ct1++;

            if(a[j]>a[j+1]){
                ct2++;
                f=1;
                w=a[j];
                a[j]=a[j+1];
                a[j+1]=w;
            }

            for(ii=0;ii<N;ii++){
                printf("%4d",a[ii]);
            }
            printf("\n");
        }
        printf("\n");
    }

    for(i=0;i<N;i++){
        printf("%4d",a[i]);
    }

    printf("\n\n");
    printf("比較回数:%d 交換回数:%d\n",ct1,ct2);

    return 0;
}
