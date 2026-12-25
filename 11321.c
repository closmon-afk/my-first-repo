#include<stdio.h>
#include<ctype.h>
#include <string.h>
void to_lower_str(char *str) {
    for(int i=0;str[i]!='\0';i++) {
        str[i]=(char)tolower((unsigned char)str[i]);//把tolower後得到的int轉char
    }
}
int main(){
    int t;
    int m,n;//r,c
    if(scanf("%d",&t)==0) return 0;
    int dr[8]={-1,-1,-1,0,0,1,1,1};
    int dc[8]={-1,0,1,-1,1,-1,0,1};

    for(int tc=0;tc<t;tc++){
        scanf(" %d %d",&m,&n);
        char board[55][55];
        for (int i = 0; i < m; i++) {
            scanf("%54s",board[i]);
            to_lower_str(board[i]);
        }
        
        int k;
        scanf("%d",&k);
        if (tc > 0) {
            printf("\n");
        }
        for(int i=0;i<k;i++){
            char s[55];
            scanf("%54s",s);
            to_lower_str(s);//變小寫
            int len=(int)strlen(s);

            int found = 0;
            for(int r=0;r<m && !found;r++) {
                for(int c=0;c<n && !found;c++) {
                    if(board[r][c]!=s[0]) continue;

                    for(int d=0;d<8;d++) {
                        int ok=1;
                        for(int step=1;step<len;step++) {//確認字串是否正確
                            int nr=r+dr[d]*step;
                            int nc=c+dc[d]*step;
                            if(nr<0 || nr>=m || nc<0 || nc>=n ||
                                board[nr][nc]!=s[step]){//出界||字母不對->跳出
                                ok=0;
                                break;
                            }
                        }
                        if(ok){//正確
                            printf("%d %d\n",r+1,c+1);
                            found=1;
                            break;
                        }
                    }
                }
            }

        }

    }
}