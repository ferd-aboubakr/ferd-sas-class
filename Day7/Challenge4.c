#include <stdio.h>

int main(){
    struct Point {
        int x;
        int y;
    };
    struct Point p1;
    struct Point *p;
    p = &p1;
    p->x = 10;
    p->y = 15;
    printf("x est : %d---y est : %d",p1.x,p1.y);
    return 0;
}