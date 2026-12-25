#include <limits.h>
#include <stdio.h>

#define maxArrLen 12

typedef struct parameters{
    char name[21];
    int  val;
}parameters;


int main()
{
    int size;
    scanf("%d",&size);

    parameters arr[maxArrLen];

    for (int i = 0;i < size;i++) {
        scanf("%s %d",arr[i].name,&arr[i].val);
    }


    int val_sum = 0;
    for (int i = 0; i < size; i++) {
        val_sum += arr[i].val;
    }

    printf("%d %d\n",val_sum,val_sum / size);

    return 0;
}