#include<stdio.h>
long long c[1000005];//紀錄a0...an的值
int main(){
    long long x;//紀錄x
    while (scanf("%lld", &x) != EOF) {
        int count = 0;
        // 讀取同一行的所有係數，直到換行或檔尾
        while (scanf("%lld", &c[count]) == 1) {
            count++;
            char ch = getchar();
            if(ch=='\n'||ch==EOF) {
                break;
            }
        }

        int d=count-1;// 最高次方
        long long sum=0;
        for (int i=0;i<d;i++) {//霍納法則，每一步都只是「乘以x，再加上下一個係數」
            sum=sum*x+c[i]*(d-i);
        }
        printf("%lld\n", sum);
    }
}   