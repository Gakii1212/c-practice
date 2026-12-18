#include <stdio.h>

int main(void) {
    int n, sum = 0;

    printf("整数を入力(0で終了): ");
    scanf("%d", &n);
    while (n != 0) {
        sum += n;
        printf("整数を入力(0で終了): ");
        scanf("%d", &n);
    }
    printf("合計: %d\n", sum);
    return 0;
}
