#include <stdio.h>
typedef struct Rectangle {
    int length;
    int width;
}Rectangle;


int main() {
    Rectangle r;                 
    scanf("%d %d", &r.length, &r.width); 
    printf("%d\n", r.length * r.width);
    return 0;
}