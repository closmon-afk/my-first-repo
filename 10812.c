#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    if(scanf("%d",&n)!=1) return 0;
    while(n--){
        int s,d;    //s=a+b,d=|a-b|
        scanf("%d %d",&s,&d);
        int a,b;
        b=(s-d)/2;
        a=s-b;
        if(a<0||b<0||abs(a-b)!=d){
            printf("impossible\n");
        }else{
            printf("%d %d\n",a,b);
        }
    }
}