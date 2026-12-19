#include <stdio.h>

int main() {
    char a[1005], b[1005];
    while (scanf("%s %s", a, b) == 2) {
        int count_a[26] = {0};
        int count_b[26] = {0};
        
        // 計算字串 a 中每個字元的出現次數
        for (int i = 0; a[i] != '\0'; i++) {
            count_a[a[i] - 'a']++;
        }
        
        // 計算字串 b 中每個字元的出現次數
        for (int i = 0; b[i] != '\0'; i++) {
            count_b[b[i] - 'a']++;
        }
        
        // 按照字母順序 ('a' 到 'z') 印出共同字元
        for (int i = 0; i < 26; i++) {
            int common = count_a[i] < count_b[i] ? count_a[i] : count_b[i];
            for (int j = 0; j < common; j++) {
                putchar(i + 'a');
            }
        }
        putchar('\n');
    }
}