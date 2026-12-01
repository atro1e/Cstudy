#include <stdio.h>

#define maxsize 1002

void reverse(int *arr,int size);


int main()
{
    int size;
    scanf("%d",&size);

    int arr[maxsize];
    for (int i = 0; i < size; i++) {
        scanf("%d",&arr[i]);
    }
    reverse(arr, size);

    for (int i = 0; i < size; i++) {
        printf("%d ",arr[i]);
    }

    return 0;

}

void reverse(int *arr,int size)
{
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}