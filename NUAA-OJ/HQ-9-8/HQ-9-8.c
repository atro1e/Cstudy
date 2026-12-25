#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max_arr_length 101

int isValidCallSign(const char *str);
char *toUpperCopy(const char *src, char *dst);
int startsWithB(const char *str);


int main()
{
  int size;
  scanf("%d", &size);

  char arr[max_arr_length][25];
  for (int i = 0; i < size; i++) { 
    scanf("%s", arr[i]);
  }

  int legal_num = 0;
  int legal_loc[max_arr_length];
  int size_of_legal_loc = 0;

  for (int i = 0; i < size; i++) {
    if (isValidCallSign(arr[i]) == 1) {
        legal_num ++;
        legal_loc[size_of_legal_loc] = i;
        size_of_legal_loc ++;
    }
  }

  printf("%d\n",legal_num);
  if (legal_num == 0) {
    printf("Not Found\n");
    return 0;
  }

  char *dst = malloc(21);

  int bStart_loc[max_arr_length];
  int size_of_bStart_loc = 0;

  for (int i = 0; i < size_of_legal_loc; i++) {
    printf("%s ",toUpperCopy(arr[legal_loc[i]],dst));

    if (startsWithB(dst) == 1) {
    bStart_loc[size_of_bStart_loc] = i;
    size_of_bStart_loc++;
    }
  }

  printf("\n");

  if (size_of_bStart_loc == 0) {
    printf("There are no legal call signs beginning with B/b\n");
    return 0;
  }

  for (int i = 0; i < size_of_bStart_loc; i++) {
    printf("%s ",arr[legal_loc[bStart_loc[i]]]);
  }

  printf("\n");

  return 0;
}

int isValidCallSign(const char *str) {
  if (strlen(str) < 4 || strlen(str) > 7) {
    return 0;
  }

  if (!((*str >= 'a' && *str <= 'z')  || (*str >= 'A' && *str <= 'Z'))) {
    return 0;
  }

  for (int i = 0; i < strlen(str); i++) {
    if (((*(str + i) - '0') * (*(str + i) - '9') > 0) &&
        ((*(str + i) - 'a') * (*(str + i) - 'z') > 0) &&
        ((*(str + i) - 'A') * (*(str + i) - 'Z') > 0)) {
      return 0;
    }
  }

  return 1;
}

char *toUpperCopy(const char *src, char *dst) {
  for (int i = 0; i < strlen(src); i++) {
    if (src[i] >= 'a' && src[i] <= 'z') {
    *(dst + i) = *(src + i) + 'A' - 'a';    
    }else {
  *(dst + i) = *(src + i);
}

  }
  dst[strlen(src)] = '\0';
  return dst;
}

int startsWithB(const char *str) {
  if (*(str) == 'B' || *(str) == 'b') {
    return 1;
  }

  return 0;
}