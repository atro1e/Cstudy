#include <stdio.h>
#include <stdlib.h>

#define max_arr_length 1001

int countError(int arr1[], int arr2[], int size, int max_val);
int maxDifference(int arr1[], int arr2[], int size);


int main()
{
    int size,max_val;
    scanf("%d %d",&size,&max_val);

    int arr_input1[max_arr_length];
    int arr_input2[max_arr_length];

    for (int i = 0; i < size; i++) {
    scanf("%d",&arr_input1[i]);
    }

    for (int i = 0; i < size; i++) {
    scanf("%d",&arr_input2[i]);
    }

    printf("%d %d\n",countError(arr_input1, arr_input2, size, max_val),maxDifference(arr_input1, arr_input2, size));
    return 0;
}


int countError(int arr1[], int arr2[], int size, int max_val)
{
    int out_count = 0;
    for (int i = 0; i < size; i++) {
    if (abs(arr1[i] - arr2[i]) > max_val ) {
    out_count ++;
    }
    }

    return out_count;
}

int maxDifference(int arr1[], int arr2[], int size)
{
    int max_abs_val = 0;
    for (int i = 0; i < size; i++) {
    if (abs(arr1[i] - arr2[i]) > max_abs_val ) {
    max_abs_val = abs(arr1[i] - arr2[i]);
    }
    }

    return max_abs_val;
}


