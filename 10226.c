#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char trees[1000000][32];

int cmp(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main(void) {
    int t;
    char line[100];

    scanf("%d", &t);
    getchar();                          /* 吃掉數字後面的換行 */
    fgets(line, sizeof(line), stdin);   /* 吃掉空行 */

    for (int c = 0; c < t; c++) {
        int n = 0; //總共有幾棵樹（包含重複的樹種）
        /* 1. 讀一組：讀到空行或結束 */
        while (fgets(line, sizeof(line), stdin) != NULL) {
            line[strcspn(line, "\r\n")] = '\0';   /* 先去掉換行 */
            if (line[0] == '\0') break;           /* 再判斷是不是空行 */
            strcpy(trees[n], line);
            n++;
        }

        /* 2. 排序 */
        qsort(trees, n, 32, cmp);

        /* 3. 組與組之間空一行 */
        if (c > 0) printf("\n");

        /* 4. 數連續相同的並印出 */
        int i = 0;
        while (i < n) {
            int count = 0; //數有幾棵相同的樹
            int j = i;
            while (j < n && strcmp(trees[i], trees[j]) == 0) {
                count++; 
                j++;
            }
            printf("%s %.4f\n", trees[i], count * 100.0 / n);
            i = j;
        }
    }
    return 0;
}