#include<stdio.h>

int main(){
    int t;
    int count=1;
    while(scanf("%d",&t)!=EOF){
        int s[t];
        for(int i=0;i<t;i++){
            scanf("%d",&s[i]);
        }

        int flag=1;
        int use[20005]={};
        int sum;
        for(int i=0;i<t;i++){
            for(int j=i;j<t;j++){
                sum=s[i]+s[j];
                if(s[i]<1||s[j]<1||s[i]>=s[j]) flag=0;
                if(use[sum]==1){
                    flag=0;
                }else use[sum]=1;
            }
        }

        if(flag==1){
            printf("Case #%d: It is a B2-Sequence.\n\n",count++);
        }else{
            printf("Case #%d: It is not a B2-Sequence.\n\n",count++);
        }
    }
}