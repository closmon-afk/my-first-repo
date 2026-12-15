#include <stdio.h>
long long btod(const char *s) { //二轉十
    long long ans=0;
    for (int i =0; s[i]!='\0';i++) {
        ans=ans*2+(s[i]-'0');//必須從「最左邊（最高位）」開始往「最右邊」讀
    }
    return ans;
}
long long gcd(long long a, long long b) {
    return (b==0) ? a : gcd(b,a%b);
}

int main(void) {
    int n;
    if (scanf("%d",&n)==1) {
        int count=1;
        while (n--) {
            char s1[35], s2[35];
            scanf("%34s %34s", s1, s2);
            long long a=btod(s1);
            long long b=btod(s2);
            //二轉十後，看ab是否有最大公因數
            if (gcd(a,b)>1) {
                printf("Pair #%d: All you need is love!\n", count++);
            } else {
                printf("Pair #%d: Love is not all you need!\n", count++);
            }
        }
    }
}