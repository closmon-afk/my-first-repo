#include<stdio.h>
int main(){
    int t,n,p,h[105];
    while(scanf("%d",&t)!=EOF){
        while(t--){
            scanf("%d %d",&n,&p);
            for(int i=0;i<p;i++){
                scanf("%d",&h[i]);
            }

            int count=0;
            for(int temp=1;temp<=n;temp++){
                if(temp%7==0 || temp%7==6){
                   continue;
                }

                for(int i=0;i<p;i++){
                    if(temp%h[i]==0){
                        count++;
                        break;          // 當天只要有一個政黨罷工就計數，並跳出檢查
                    }
                }
            }
            printf("%d\n",count);

        }
    }
}