#include <stdio.h>

int max_of(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main(void) {
    printf("%d\n", max_of(3, 8));
    printf("%d\n", max_of(-2, -7));
    return 0;
}
