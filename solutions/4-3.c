#include <stdio.h>

#define N 7

int main(void) {
    int a[N] = {3, 8, 1, 9, 4, 6, 2};

    /* 逆順に並べ替える: 前と後ろを入れ替えていく */
    for (int i = 0; i < N / 2; i++) {
        int tmp = a[i];
        a[i] = a[N - 1 - i];
        a[N - 1 - i] = tmp;
    }

    for (int i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
