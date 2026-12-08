#include <stdio.h>

struct Todo {
    unsigned int study    : 1;
    unsigned int exercise : 1;
    unsigned int reading  : 1;
};

int main() {
    struct Todo today;
    unsigned int s, e, r;

    printf("공부, 운동, 독서 완료 여부 입력 (1 또는 0): ");
    scanf("%u %u %u", &s, &e, &r);

    today.study = s;
    today.exercise = e;
    today.reading = r;

    printf("\n공부 완료: %u\n", today.study);
    printf("운동 완료: %u\n", today.exercise);
    printf("독서 완료: %u\n", today.reading);
    printf("구조체 크기: %zu바이트\n\n", sizeof(today));

    int total = today.study + today.exercise + today.reading;
    printf("총 점수: %d/3\n", total);

    if (total == 0) {
        printf("분발해주세요\n");
    } else if (total == 3) {
        printf("수고하셨습니다\n");
    }
}