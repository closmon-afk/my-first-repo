#include<stdio.h>
#include<stdlib.h>
long long step(long long x,long long y){
    long long s=x+y;
    long long step=0;
    step=((s*(s+1))/2)+x;
    return step;
}
int main(){
    long long n;
    while(scanf("%lld",&n)!=EOF){
        long long x1,y1,x2,y2;
        for(long long i=1;i<=n;i++){
            scanf("%lld %lld %lld %lld",&x1,&y1,&x2,&y2);
            long long total;
            total=llabs(step(x1,y1)-step(x2,y2));
            printf("Case %lld: %lld\n",i,total);
        }
    }
}