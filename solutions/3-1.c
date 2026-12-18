#include <stdio.h>

int main(void) {
    int n;
    printf("Nを入力: ");
    scanf("%d", &n);

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    printf("1から%dまでの合計: %d\n", n, sum);
    return 0;
}
