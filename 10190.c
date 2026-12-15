#include <stdio.h>

int main(){
    long long n,m;
    while(scanf("%lld %lld",&n,&m)!=EOF){
        if (m <= 1 || n < m || n <= 0) {
            printf("Boring!\n");
            continue;
        }
        long long seq[100]; // 用來記錄序列數字
        int count = 0;
        int flag = 1;       // 標記是否成功符合條件
        long long temp = n;
        seq[count++] = temp; //先記錄第一個是n
        while (temp > 1) {
            if (temp % m == 0) {
                temp /= m;
                seq[count++] = temp; //紀錄除完的數
            } else {
                flag = 0; // 無法整除，標記為失敗
                break;
            }
        }
        if (flag && temp == 1) {
            for (int i = 0; i < count; i++) {
                printf("%lld%c", seq[i], (i== count - 1)?'\n':' ');
            }
        } else {
            printf("Boring!\n");
        }
    }
    return 0;
}

