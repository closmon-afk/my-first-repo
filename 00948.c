#include<stdio.h>
#include<string.h>
int dtf(int dec){
    if(dec<=0){
        printf("0\n");
        return 0;
    }
    int fib[40];
    fib[0] = 1;
    fib[1] = 2;
    for (int i = 2; i < 40; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }

    // 2. 找到第一個小於等於 dec 的最高位元索引 start
    int start = 0;
    while (start < 39 && fib[start + 1] <= dec) {
        start++;
    }

    // 3. 從最高位往前印出 1 或 0
    for (int i = start; i >= 0; i--) {
        if (dec >= fib[i]) {
            printf("1");
            dec -= fib[i];
        } else {
            printf("0");
        }
    }
}
int main(){
    int n,dec;
    while(scanf("%d",&n)!=EOF){
        while(n--){
            scanf("%d",&dec);
            printf("%d = ",dec);
            dtf(dec);
            printf(" (fib)\n");
        }

    }
}