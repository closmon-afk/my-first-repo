#include <stdio.h>
#include <string.h>
// 定義結構，用來存放國家名稱與對應人數
struct Lover {
    char country[100];
    int count;
};

int main() {
    int n;
    struct Lover lv[2005]; // 題目說最多 2000 行，開 2005 比較保險
    char temp_country[80];
    char trash[100];
    int total=0; // 紀錄不重複的國家總數

    // 讀取第一行的數字 n
    if (scanf("%d", &n) != 1) return 0;
    fgets(trash, 100, stdin); // 吃掉數字後面的換行符號
    //讀取資料並統計次數
    for (int i = 0; i < n; i++) {
        scanf("%s", temp_country);
        fgets(trash, 100, stdin); // 吃掉該行剩下的女性姓名

        int found = 0;
        for (int j=0;j<total;j++) {
            if (strcmp(lv[j].country, temp_country) == 0) {
                lv[j].count++;
                found = 1;
                break;
            }
        }
        if (found == 0) {
            strcpy(lv[total].country, temp_country);
            lv[total].count = 1;
            total++;
        }
    }
    //依照國家名稱字典序進行排序（氣泡排序法）
    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - 1 - i; j++) {
            // strcmp(A, B) > 0 代表 A 的字典序比 B 大（例如 "Spain" > "England"）
            if (strcmp(lv[j].country, lv[j + 1].country) > 0) {
                // 整個 struct 一起交換，這樣 count 才會跟著國家走
                struct Lover temp = lv[j];
                lv[j] = lv[j + 1];
                lv[j + 1] = temp;
            }
        }
    }
    //輸出結果
    for (int i = 0; i < total; i++) {
        printf("%s %d\n", lv[i].country, lv[i].count);
    }
}