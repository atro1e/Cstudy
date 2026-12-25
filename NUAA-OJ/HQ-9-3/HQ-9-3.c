#include <stdlib.h>
#include <limits.h>
#include <stdio.h>
#include <string.h>

#define maxArrarLen 101


void sort(char **str, int size);


int main() {
  int size;
  scanf("%d", &size);

  char *arr[maxArrarLen];

  for (int i = 0; i < size; i++) {
    arr[i] = malloc(101);
  }


  for (int i = 0; i < size; i++) {
    scanf("%s", arr[i]);
  }

  sort(arr, size);

  for (int i = 0; i < size; i++) {
    printf("%s\n",arr[i]);
  }

  
  for (int i = 0; i < size; i++) {
    free(arr[i]);
  }

  return 0;
}

void sort(char **str, int size) {
  for (int i = 0; i < size; i++) {
    int min_loc = i;
    for (int j = i; j < size; j++) {
      if (strcmp(str[j], str[min_loc]) < 0) {
        min_loc = j;
      } /// 到这里都是只读的
    }
    char strTemp[102];
    strcpy(strTemp, str[i]);
    strcpy(str[i], str[min_loc]);
    strcpy(str[min_loc], strTemp);
  }
}