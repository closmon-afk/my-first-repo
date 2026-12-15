#include <stdio.h>

int main() {
    int r, c;
    int field = 1;

    while (scanf("%d %d", &r, &c) == 2 && (r != 0 || c != 0)) {
        char board[r][c];
        char ans[r][c];

        // 1. 初始化 ans 陣列為 '0'
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                ans[x][y] = '0';
            }
        }

        // 2. 讀取地圖
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                scanf(" %c", &board[x][y]);
            }
        }

        int dx[8] = {-1, -1, -1,  0, 0,  1, 1, 1};
        int dy[8] = {-1,  0,  1, -1, 1, -1, 0, 1};

        // 3. 計算數字
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                if (board[x][y] == '*') {
                    ans[x][y] = '*'; // 將自己標記為地雷

                    for (int k = 0; k < 8; k++) {
                        int nx = x + dx[k];
                        int ny = y + dy[k];

                        // 確保鄰居在邊界內，且鄰居不是地雷
                        if (nx >= 0 && nx < r && ny >= 0 && ny < c) {
                            if (board[nx][ny] != '*') {
                                ans[nx][ny]++;
                            }
                        }
                    }
                }
            }
        }

        // 4. 輸出格式處理（每組測資間需要一個空行）
        if (field > 1) {
            printf("\n");
        }

        printf("Field #%d:\n", field++);
        for (int x = 0; x < r; x++) {
            for (int y = 0; y < c; y++) {
                printf("%c", ans[x][y]);
            }
            printf("\n");
        }
    }
    return 0;
}