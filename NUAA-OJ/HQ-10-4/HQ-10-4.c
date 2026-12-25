#include <stdio.h>

typedef struct plane{
    int id;
    int TaskID;
    int Time;
    int num;
} plane;

int main()
{
    int size;
    scanf("%d",&size);

    plane arr[51];

    for (int i = 0; i < size; i++) {
        scanf("%d %d %d",&arr[i].TaskID , &arr[i].Time , &arr[i].num);
        arr[i].id = i;
    }

    for (int i = size - 1; i >= 0; i--) {
        printf("%d %d %d\n",arr[i].TaskID , arr[i].Time , arr[i].num);
    }

    return 0;

}