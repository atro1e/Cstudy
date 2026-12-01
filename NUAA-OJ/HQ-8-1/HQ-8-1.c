#include <stdio.h>

int countValid(int *a, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= 0) {
            count++;
        }
    }
    return count;
}

int main(void) {
    int n, a[100];
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int result = countValid(a, n);
    printf("%d\n", result);
    return 0;
}
