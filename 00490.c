#include <stdio.h>
#include <string.h>

int main() {
    char str[105][105] = {};
    int lines = 0;
    int max_len = 0;

    // 1. 持續讀取直到 EOF，並記錄最長字串長度
    while (fgets(str[lines], sizeof(str[lines]), stdin) != NULL) {
        // 去除 fgets 讀入的換行符號 '\n'
        size_t len = strlen(str[lines]);
        if (len > 0 && str[lines][len - 1] == '\n') {
            str[lines][len - 1] = '\0';
            len--;
        }
        if (len > max_len) {
            max_len = len;
        }
        lines++;
    }
    // 2. 順時針旋轉 90 度輸出
    // 外層迴圈跑字元位置（從左到右）
    for (int col = 0; col < max_len; col++) {
        // 內層迴圈從最後一行倒著印回第一行（由下到上，即由左到右旋轉後效果）
        for (int row = lines - 1; row >= 0; row--) {
            int current_len = strlen(str[row]);
            if (col < current_len) {
                printf("%c", str[row][col]);
            } else {
                printf(" "); // 若該行長度不足，補空白
            }
        }
        printf("\n");
    }

    return 0;
}