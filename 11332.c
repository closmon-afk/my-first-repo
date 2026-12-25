#include <stdio.h>

// 計算單次位數和
long long f(long long n) {
    long long sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    long long n;
    while (scanf("%lld", &n) != EOF && n != 0) {
        // 持續計算直到變成一位數
        while (n >= 10) {
            n = f(n);
        }
        printf("%lld\n", n);
    }
    return 0;
}
