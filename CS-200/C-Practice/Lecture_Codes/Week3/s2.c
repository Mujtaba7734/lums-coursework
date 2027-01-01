#include <stdio.h>
#include <stdlib.h>

typedef struct Point
{
    int x;
    int y;
} Point;

int main()
{
    struct Point *pt = malloc( sizeof (struct Point));

    pt ->x = 1;
    pt ->y = 2;
    printf("%d\n", pt->x);
    printf("%d\n", pt->y);
    free(pt);
}
