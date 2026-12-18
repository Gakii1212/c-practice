#include <stdio.h>

int main(void) {
    int scores[5] = {72, 85, 64, 90, 58};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += scores[i];
    }
    printf("合計: %d\n", sum);
    printf("平均: %.1f\n", sum / 5.0);
    return 0;
}
