#include <stdio.h>

int main() {
    int n;
    printf("학생 수 입력: ");
    scanf("%d", &n);

    int scores[n];
    printf("학생 %d명 성적 입력:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    int passCount = 0;
	int passTotal = 0;
	int max = scores[0];

    for (int i = 0; i < n; i++) {
        if (scores[i] > max) {
            max = scores[i];
        }
        if (scores[i] >= 60) {
            passCount++;
            passTotal += scores[i];
        }
    }

    printf("합격한 학생 수: %d\n", passCount);
    printf("최고점: %d\n", max);
    if (passCount > 0) {
        printf("합격자 평균: %.1f\n", (double)passTotal / passCount);
    } else {
        printf("합격자가 없습니다.\n");
    }

}