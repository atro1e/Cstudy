#include <stdio.h>

// 定义递归函数，将n个舱段从a工位借助b工位移动到c工位
void move(int n, char a, char b, char c)
{
    if (n == 1)
    {
        // 只有一个舱段时，直接从a移动到c
        printf("%c -> %c\n", a, c);
    }
    else
    {
        // 1. 先把上面n-1个小舱段从a借助c移动到b
        move(n - 1, a, c, b);
        
        // 2. 把最内侧最大的一个舱段从a直接移动到c
        printf("%c -> %c\n", a, c);
        
        // 3. 最后把b上的n-1个舱段借助a移动到c
        move(n - 1, b, a, c);
    }
}

int main()
{
    int n;
    // 读入舱段数量
    scanf("%d", &n);
    
    // 调用递归函数开始转移
    move(n, 'A', 'B', 'C');
    
    return 0;
}