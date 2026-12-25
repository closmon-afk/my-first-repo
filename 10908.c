#include<stdio.h>
#include<string.h>

int M,N,Q;
char grid[105][105];

int squares(char a[][105],int r,int c){
    char target = grid[r][c];
    int len=1;
    while (1) {
        int next_len = len + 2;
        int d = next_len / 2;
        //這個邊長為 next_len 的正方形，四個邊的範圍是:
        int top = r - d;        
        int bottom = r + d;
        int left = c - d;
        int right = c + d;

        // 檢查是否超出矩形邊界
        if (top < 0 || bottom >= M || left < 0 || right >= N) {
            break;
        }
        // 檢查新擴張的區域內是否全為相同字元
        int same = 1;
        for (int j = left; j <= right; j++){//檢查最上列與最下列
            if (grid[top][j] != target || grid[bottom][j] != target) {
                same = 0;
                break;
            }
        }
        for (int i = top + 1; i <= bottom - 1 && same; i++){//檢查最左行與最右行
            if (grid[i][left] != target || grid[i][right] != target) {
                same = 0;
                break;
            }
        }

        if (same) {
            len = next_len;
        } else {
            break;
        }
    }
    printf("%d\n",len);
}
int main(){
    int T;
    if(scanf("%d",&T)!=1) return 0;
    while(T--){
        scanf("%d %d %d",&M,&N,&Q);
        int r[Q],c[Q];
        for(int i=0;i<M;i++){
            for(int j=0;j<N;j++){
                scanf(" %c",&grid[i][j]);
            }
        }
        for(int i=0;i<Q;i++){
            scanf("%d %d",&r[i],&c[i]);
        }

        printf("%d %d %d\n",M,N,Q);
        for(int i=0;i<Q;i++){
            squares(grid,r[i],c[i]);
        }
    }
}