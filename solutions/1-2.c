#include <stdio.h>

int main(void) {
    int a, b;
    printf("2つの整数を入力: ");
    scanf("%d %d", &a, &b);

    printf("和: %d\n", a + b);
    printf("差: %d\n", a - b);
    printf("積: %d\n", a * b);
    printf("商: %d\n", a / b);
    printf("余り: %d\n", a % b);
    return 0;
}
