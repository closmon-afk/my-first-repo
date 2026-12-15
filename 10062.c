#include <stdio.h>

int main() {
    char s[1005];
    int first_case = 1; // 控制測資間空一行

    while (fgets(s, sizeof(s), stdin)) {
        int count[128] = {0};
        int max_freq = 0; // 記錄出現的最大次數，用來控制迴圈範圍

        // 1. 統計每個字元的出現次數
        for (int i = 0; s[i]!='\0'; i++) {
            if (s[i]=='\n' || s[i]=='\r') continue;//忽略 '\n' 和 '\r'
            count[(int)s[i]]++;

            if (count[(int)s[i]]>max_freq) {
                max_freq=count[(int)s[i]];
            }
        }

        // 測資間空一列
        if (!first_case) {
            printf("\n");
        }
        first_case = 0;

        // 2. 依照題目要求印出：
        // 條件一：次數由小到大 (freq 從 1 跑到 max_freq)
        for (int freq=1;freq<=max_freq;freq++) {
            // 條件二：次數相同時，ASCII 值大的先輸出 (ASCII 從 127 掉到 0)
            for (int ascii = 127; ascii >= 0; ascii--) {
                if (count[ascii]==freq) {
                    printf("%d %d\n", ascii, count[ascii]);
                }
            }
        }
    }
    return 0;
}