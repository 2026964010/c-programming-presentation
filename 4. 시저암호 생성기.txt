#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    char copy[100];
    int key = 1;
    
    printf("문자 입력\n");
    scanf("%99s", text);
    printf("----------------------\n");

    strcpy(copy, text);

    for (int i = 0; i < strlen(copy); i++) {
        if (copy[i] >= 'A' && copy[i] <= 'Z') {
            copy[i] = (copy[i] - 'A' + key) % 26 + 'A';
        }
    

    else if (copy[i] >= 'a' && copy[i] <= 'z') {
        copy[i] = (copy[i] - 'a' + key) % 26 + 'a';
    }
    }
    printf("원본: %s\n", text);
    printf("암호: %s\n", copy);
}