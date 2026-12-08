#include <stdio.h>

struct Step {
    int turn;
    long long value;
};

int main() {
    struct Step path[500];
    long long num;
    printf("숫자 입력...\n");
    scanf("%lld", &num);
    int count = 0;

    while (count < 500) {
        path[count].turn = count + 1;
        path[count].value = num;
        count++;

        if (num == 1) break;

        if (num % 2 == 0) {
            num = num / 2;
        } else {
            num = num * 3 + 1;
        }
    }

    int maxIdx = 0;
    long long sum = 0;

    for (int i = 0; i < count; i++) {
        printf("%3d단계 | 숫자: %6lld\n", path[i].turn, path[i].value);
        sum += path[i].value;
        if (path[i].value > path[maxIdx].value) {
            maxIdx = i;
        }
    }

    printf("\n=== 요약 분석 ===\n");
    printf("총 단계: %d회\n", count);
    printf("최고점: %d단계에서 %lld 달성\n", path[maxIdx].turn, path[maxIdx].value);
    printf("평균값: %.2f\n", (double)sum / count);
}