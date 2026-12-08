#include <stdio.h>

void transfer(int *sender, int *receiver, int amount)
{
    if (amount > 0 && amount <= *sender) {
        *sender = *sender - amount;
        *receiver = *receiver + amount;
        printf("%d 원\n", amount);
        printf("송금 성공!\n");
    }
    else {
        printf("송금 실패!\n");
    }
}

int main()
{
    int myBalance = 50000;
    int friendBalance = 50000;
    int amount;

    int *sender = &myBalance;
    int *receiver = &friendBalance;

    printf("내 잔고: %d 원\n", *sender);
    printf("친구의 잔고: %d 원\n", *receiver);

    printf("송금 금액: ");
    if (scanf("%d", &amount) != 1) {
        printf("입력 실패!\n");
        return 1;
    }

    transfer(sender, receiver, amount);

    printf("내 잔고: %d 원\n", *sender);
    printf("친구의 잔고: %d 원\n", *receiver);
}