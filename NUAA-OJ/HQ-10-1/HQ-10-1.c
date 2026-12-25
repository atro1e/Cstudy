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

    int max_loc = 0;
    int max_val = INT_MIN;
    for (int i = 0; i < size; i++) {
        if (arr[i].val > max_val) {
            max_val = arr[i].val;
            max_loc = i;
        }
    }

    printf("%s\n",arr[max_loc].name);
    return 0;
}