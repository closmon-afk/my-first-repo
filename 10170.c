#include <stdio.h>
#include <math.h>

int main(void) {
    long long S, D;
    while (scanf("%lld %lld", &S, &D) == 2) {
        long long need = 2*D+S*(S-1);   // k(k+1)/2 - S(S-1)/2 >= D → k(k+1) >= 2D + S(S-1)
        long long k = (long long)((-1 + sqrtl(1 + 4.0L * need)) / 2);   //k² + k - need = 0，取正根
        while (k * (k + 1) < need) k++;      // 修正浮點誤差
        while (k > S && (k - 1) * k >= need) k--;
        if (k < S) k = S;
        printf("%lld\n", k);    
    }
    return 0;
}