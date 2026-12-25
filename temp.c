#include <stdio.h>

int main()
{
  FILE *fileIn  = fopen("lines.txt", "r");
  FILE *fileOut = fopen("lengths.txt", "w");
  
  if (fileIn == NULL || fileOut == NULL) {
    return 1;
  }

  int ch;
  int cnt = 0;
  while (1) {
    ch = fgetc(fileIn);
    if (ch == EOF) {
      if (cnt > 0) {
          fprintf(fileOut,"%d\n",cnt);
      }
      break;
    }
    if (ch == '\n') {
      fprintf(fileOut,"%d\n",cnt);
      cnt = 0;
      continue;
    }
    cnt ++;
  }

  fclose(fileIn);
  fclose(fileOut);
  return 0;
} 