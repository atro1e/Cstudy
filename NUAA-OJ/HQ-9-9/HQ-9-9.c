#include <stdio.h>
#include <math.h>

#define MAXN 1005

int binarySearch(double *a, int n, double q);

int main( )
{
    int N;
    double a[MAXN];
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%lf", &a[i]);
    }

    /* 数据已有序，无需排序 */
    int M;
    scanf("%d", &M);

///////////////////////////////////////////////////////////
    for (int k = 0; k < M; k++) {
        double q;
        scanf("%lf", &q);
        int idx = binarySearch(a, N, q);               
        printf("%d\n", idx == -1 ? -1 : idx + 1);    
    }
    return 0;
}

/* 二分查找 q 首次出现的下标（0-based），不存在返回 -1
   要求：用指针形参和指针算术访问元素 */
int binarySearch(double *a, int n, double q) { //n是数组元素数量 q是要找的数
    int left = 0, right = n - 1,most_left_loc = -1 ;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (fabs(*(a + mid) - q) < 1e-6) {
            most_left_loc = mid;                         
            right = mid - 1;                               
        } else if (*(a + mid) < q) {
            left = mid + 1;                                   
        } else {
            right = mid - 1;                                   
        }
    }
    return most_left_loc;
}

