#include <stdio.h>

int main() {
    int a,b,t;
    int sum;
    if(scanf("%d",&t)==1){
        for(int i=1;i<=t;i++){
            scanf("%d",&a);
            scanf("%d",&b);
            sum=0;
            for(int j=a;j<=b;j++){
                if(j%2==1){
                    sum=sum+j;
                }
            } 
            printf("Case %d: %d\n",i,sum);
        }
    }
}
