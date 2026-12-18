#include <stdio.h>

void min_max(int a[], int n, int *min, int *max) {
    *min = a[0];
    *max = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < *min) *min = a[i];
        if (a[i] > *max) *max = a[i];
    }
}

int main(void) {
    int a[5] = {42, 17, 88, 5, 63};
    int lo, hi;

    min_max(a, 5, &lo, &hi);
    printf("最小値: %d, 最大値: %d\n", lo, hi);
    return 0;
}
