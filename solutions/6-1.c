#include <stdio.h>

int main(void) {
    int x = 10;
    int *p = &x;

    printf("xの値: %d\n", x);
    printf("pが指す値: %d\n", *p);

    *p = 25;   /* p を通して x を書き換える */
    printf("書き換え後のx: %d\n", x);
    return 0;
}
