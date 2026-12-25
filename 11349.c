#include <stdio.h>

int main() {
    int t, count = 0;
    if (scanf("%d", &t) != 1) return 0;
    
    while (t--) {
        count++;
        int n;
        // 確實吃掉 "N = "
        if (scanf(" N = %d", &n) != 1) break;

        long long m[105][105]; // 如果 n 最大 100，用固定大小或 VLA 都可以
        int flag = 1;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%lld", &m[i][j]);
                // 順便在讀取時檢查有沒有負數
                if (m[i][j] < 0) {
                    flag = 0;
                }
            }
        }

        // 如果前面已經發現有負數，其實可以直接不用跑迴圈了，但跑一下也無妨
        if (flag) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (m[i][j] != m[n - i - 1][n - j - 1]) {
                        flag = 0;
                        break;
                    }
                }
                if (!flag) break;
            }
        }

        printf("Test #%d: ", count);
        if (flag) {
            printf("Symmetric.\n");
        } else {
            printf("Non-symmetric.\n");
        }
    }
    return 0;
}