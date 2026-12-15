#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    while(scanf("%d", &n) != EOF){ 
        int s[3005];
        int a[3005] = {0}; // 記錄差值是否出現過
        for(int i = 0; i < n; i++){
            scanf("%d", &s[i]);
        }
        // 特殊情況：n = 1 時直接是 jolly
        if(n == 1){
            printf("Jolly\n");
            continue;
        }
        
        int flag = 0;
        int count = 0; // 記錄合法且不重複的差值數量
        for(int i = 0; i < n - 1; i++){
            int d = abs(s[i]-s[i + 1]);
            
            // 檢查差值是否在 1 到 n-1 之間，且尚未出現過
            if(d >= 1 && d <= n - 1 && a[d] == 0){
                a[d] = 1;
                count++; // 成功記錄一個新差值
            } else {
                // 如果差值超出範圍、或已經出現過（重複）
                flag = 1;
                break;
            }
        }
        // 除了沒有違規外，還要確保 1 到 n-1 的差值全部都有出現（count == n - 1）
        if(flag == 1 || count != n - 1){
            printf("Not jolly\n");
        } else {
            printf("Jolly\n");
        }
    }
}