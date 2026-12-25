#include <stdio.h>

// 自訂函式：將 n 轉為二進位存入 bin_str，並傳回 1 的個數
int dtob(long long n, char bin_str[]) {
    char temp[65];
    int len = 0;
    int count = 0;

    // 1. 轉成反向的二進位字元，順便算 1 的個數
    while (n > 0) {
        int rem = n % 2;
        if (rem == 1) {
            count++;
        }
        temp[len++] = rem + '0';
        n /= 2; 
    }

    // 2. 將字串反轉正確存入 bin_str
    for (int i = 0; i < len; i++) {
        bin_str[i] = temp[len - 1 - i];
    }
    bin_str[len] = '\0'; // 結尾補上字串結束符號

    return count; // 回傳 1 的總數
}

int main() {
    long long n;
    
    while (scanf("%lld", &n) != EOF && n != 0) {
        char bin_str[65];
        
        // 呼叫自訂函式，同時拿到「二進位字串」與「1 的個數」
        int count = dtob(n, bin_str);
        
        // 完全由 main 函式負責輸出格式
        printf("The parity of %s is %d (mod 2).\n", bin_str, count);
    }
    
    return 0;
}