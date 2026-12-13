#include<stdio.h>

int main() {
    char c;
    int first = 1; // 1 表示下一個雙引號是「開頭」，0 表示是「結尾」

    while ((c = getchar()) != EOF) {
        if (c == '"') {
            if (first) {
                printf("``"); // 替換為左雙引號
                first = 0;
            } else {
                printf("''"); // 替換為右雙引號
                first = 1;
            }
        } else {
            putchar(c); // 其他字元照常輸出
        }
    }

    return 0;
}