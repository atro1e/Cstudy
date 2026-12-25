#include <stdio.h>

int SubStr_Count(char *s1, char *s2);
void trim_newline(char *s);

int main() {
  char buf1[2010] = {0};
  char buf2[1010] = {0};

  if (fgets(buf1, sizeof(buf1), stdin) == NULL) {
    return 0;
  }
  trim_newline(buf1);

  char *s1 = buf1;
  char *s2 = buf2;
  int has_sep = 0;

  // 检查是否包含 " / " 分隔符（兼容单行输入格式）
  for (char *p = buf1; *p != '\0'; p++) {
    if (*p == ' ' && *(p + 1) == '/' && (*(p + 2) == ' ' || *(p + 2) == '\0')) {
      *p = '\0'; // 截断 s1
      if (*(p + 2) == ' ') {
        s2 = p + 3; // 指向 s2 开头
      } else {
        s2 = ""; // "/" 后面为空
      }
      has_sep = 1;
      break;
    }
  }

  // 如果第一行没有 " / "，则按标准两行格式读取第二行
  if (!has_sep) {
    if (fgets(buf2, sizeof(buf2), stdin) != NULL) {
      trim_newline(buf2);
    }
  }

  printf("%d\n", SubStr_Count(s1, s2));
  return 0;
}

// 去掉末尾的换行符 \n 和回车符 \r
void trim_newline(char *s) {
  while (*s != '\0') {
    if (*s == '\n' || *s == '\r') {
      *s = '\0';
      break;
    }
    s++;
  }
}

// 统计 s2 在 s1 中出现的次数（允许重叠，纯指针实现）
int SubStr_Count(char *s1, char *s2) {
  if (s1 == NULL || s2 == NULL || *s1 == '\0' || *s2 == '\0') {
    return 0;
  }

  int count = 0;
  char *p = s1;

  while (*p != '\0') {
    char *a = p;
    char *b = s2;
    while (*a != '\0' && *b != '\0' && *a == *b) {
      a++;
      b++;
    }
    if (*b == '\0') {
      count++;
    }
    p++;
  }

  return count;
}