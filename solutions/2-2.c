#include <stdio.h>

int main(void) {
    int score;
    printf("点数を入力: ");
    scanf("%d", &score);

    if (score < 0 || score > 100) {
        printf("0〜100で入力してください\n");
    } else if (score >= 80) {
        printf("評価: A\n");
    } else if (score >= 70) {
        printf("評価: B\n");
    } else if (score >= 60) {
        printf("評価: C\n");
    } else {
        printf("評価: D\n");
    }
    return 0;
}
