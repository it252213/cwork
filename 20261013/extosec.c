#include <stdio.h>

int main(void)
{
    int h,m,s;

    printf("秒：");
    scanf("%d", &s);

    h=s/3600;
    m=(s%3600)/60;
    s=(m%60)/60;

    printf("時間：, 分：, 秒：: %d, %d, %d\n", h, m, s);

    return 0;
}