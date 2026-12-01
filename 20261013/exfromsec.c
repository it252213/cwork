#include <stdio.h>

int main(void)
{
    int h, m, s;
    int totalSeconds;

    printf("時間：");
    scanf("%d", &h);

    printf("分：");
    scanf("%d", &m);

    printf("秒：");
    scanf("%d", &s);

    totalSeconds = h * 3600 + m * 60 + s;

    printf("合計：%d秒\n", totalSeconds);

    return 0;
}