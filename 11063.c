#include <stdio.h>

int main(void){
    int t;
    int count=1;

    while(scanf("%d",&t)==1){
        int s[t];
        int flag=1;
        for(int i=0;i<t;i++){
            scanf("%d",&s[i]);
            if(s[i]<1){
                flag=0;
            }
            if(i>0 && s[i-1]>=s[i]){
                flag=0;
            }
        }

        int use[20005]={0};
        if(flag){
            for(int i=0; i<t && flag;i++){
                for(int j=i;j<t;j++){
                    int sum=s[i]+s[j];
                    if(sum>=20005 || use[sum]){
                        flag=0;
                        break;
                    }
                    use[sum]=1;
                }
            }
        }

        if(flag){
            printf("Case #%d: It is a B2-Sequence.\n", count++);
        }else{
            printf("Case #%d: It is not a B2-Sequence.\n", count++);
        }
    }
}