#include <stdio.h>

#define maxsize 1001

int numoferr(int *arr,int max,int min,int size);


int main()
{
    int size,min,max;
    scanf("%d %d %d",&size,&min,&max);

    int arr[maxsize];
    for (int i = 0; i < size; i++) {
        scanf("%d",&arr[i]);
    }

    printf("%d",size - numoferr(arr, max, min, size));
    return 0;

}

int numoferr(int *arr,int max,int min,int size)
{
    int output = 0;
    for (int i = 0; i < size;i++) {
        if(*(arr + i)>=  min && *(arr + i) <= max){
            output +=1;
        }
    }

    return output;
}