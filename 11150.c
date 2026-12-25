#include <stdio.h>

int main() {
    int n;
    while (scanf("%d", &n) != EOF) {
        int temp = n + 1; // 先借 1 個空瓶
        int count = n;    // 實際喝到的數量（初始為 n 瓶）
        
        while (temp >= 3) {
            count += temp / 3;             // 換到的新可樂加入總數
            temp = (temp / 3) + (temp % 3); // 新喝完的空瓶 + 沒湊滿 3 個的剩餘空瓶
        }
        
        printf("%d\n", count);
    }
    return 0;
}
