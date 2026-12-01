/*
	学生の点数を読み込んで分布を表示
	exhistogram.c
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUMBER	80		/* 人数の上限 */

int main(void)
{
	int i, j;
	int num;				/* 実際の人数 */
	int tensu[NUMBER];		/* 学生の得点 */
	int bunpu[10] = {0};	/* 得点の分布 */

	//  time関数を使った乱数の種の設定
	srand((unsigned int)time(NULL));

	for (i = 0; i < NUMBER; i++){
		tensu[i] = rand() % 100;	
		 bunpu[tensu[i] / 10]++;	//０～９９のランダム値をtensu[]に格納
	}

	for (i = 0; i < 10; i++) {
        printf("%2d-%2d : ", i * 10, i * 10 + 9);

        for (j = 0; j < bunpu[i]; j++) {
            printf("*");
        }

        printf("\n");
    }

	

	return 0;
}
