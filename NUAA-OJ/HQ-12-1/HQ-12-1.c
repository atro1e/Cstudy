#include <stdio.h>

int main(void) {
    FILE *in = fopen("numbers.txt", "r");
    FILE *out = fopen("sum.txt", "r");
    int n, x, sum = 0;

    if (in == NULL || out == NULL) {
        fprintf(stderr, "File error\n");
        return 1;
    }
    fscanf(in, "%d", n);
    for (int i = 0; i < n; i++) {
        fscanf(in, "%d", &x);
        sum += x;
    }
    fprintf(out, "%d\n", sum);
    fclose(in);
    fclose(out);
    return 0;
}
