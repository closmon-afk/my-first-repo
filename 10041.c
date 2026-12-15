#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}
//回傳負數 (< 0)：代表 a 應該排在 b 的前面（a < b）。
//回傳 0：代表 a 與 b 相等，順序不變。
//回傳正數 (> 0)：代表 a 應該排在 b 的後面（a > b）。

int main(){
    int n,r,s[30005];
    while(scanf("%d",&n)!=EOF){     //n組資料
        while(n--){
            scanf("%d",&r);             //r個親戚
            
            for(int i=0;i<r;i++){
                scanf("%d",&s[i]);       //親戚的編號
            }
            
            qsort(s, r, sizeof(int), cmp);  

            int mid = s[r / 2];     //取中位數（無論 r 是奇數或偶數，直接取 s[r/2] 都成立）

            int min = 0;
            for (int i = 0; i < r; i++) {
                min += abs(s[i] - mid);     //計算總距離
            }
            

            printf("%d\n",min);
        }
    }
}