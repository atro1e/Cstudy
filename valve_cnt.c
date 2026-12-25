#include <stdio.h>
#include <math.h>

int main(void)
{
    int alapa, beta;
    double beans;

    printf("请输入人数上限：");
    if (scanf("%d", &beta) != 1) {
        printf("输入错误\n");
        return 1;
    }

    printf("请输入预选人数：");
    if (scanf("%d", &alapa) != 1) {
        printf("输入错误\n");
        return 1;
    }

    if (alapa <= 0 || beta <= alapa) {
        printf("输入不合法：要求 alapa > 0 且 beta > alapa\n");
        return 1;
    }

    beans = 5.0 * (2 * beta - alapa) * log(beta - alapa) / alapa;

    printf("要投%f个豆\n", beans);

    printf("按回车键退出...");
    getchar();  /* 吃掉 scanf 留下的换行 */
    getchar();  /* 等待回车 */

    return 0;
}