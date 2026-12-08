#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateProfile()
{
    char gender[2][10] = {"Male", "Female"};

    getchar();
    printf("성별: %s\n", gender[rand() % 2]);

    getchar();
    printf("나이: %d세\n", rand() % 91 + 10);

    getchar();
    printf("키: %dcm\n", rand() % 201 + 100);

    getchar();
    printf("몸무게: %dkg\n", rand() % 181 + 20);
}

void generateJob()
{
    char jobs[5][30] = {
        "도둑", "대통령", "백수", "선생님", "닌자"
    };

    getchar();
    printf("직업: %s\n", jobs[rand() % 5]);
}

int main()
{
    srand(time(NULL));

    printf("=== 랜덤 소개팅 상대 생성기 ===\n");
    printf("엔터를 누르면 결과가 공개됩니다.\n\n");

    generateProfile();
    generateJob();
}