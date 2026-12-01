#include <stdio.h>

long long recusion(int in);


int main()
{
    int in = 0;
    scanf("%d",&in);
    printf("%lld\n",recusion(in));
    return 0;
}


long long recusion(int in)
{
    if(in == 0 || in == 1){
        return 1;
    }

    return in * recusion (in - 1);
}