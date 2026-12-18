#include <stdio.h>

int main(void) {
    int a[6] = {12, 45, 7, 33, 45, 9};
    int max = a[0], min = a[0];

    for (int i = 1; i < 6; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("最大値: %d\n", max);
    printf("最小値: %d\n", min);
    return 0;
}
