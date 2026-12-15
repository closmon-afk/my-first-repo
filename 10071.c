#include<stdio.h>
//假設初速v_0=0，經過時間t，速度為v，問經過2t 的位移
int main(){
    int v,t,s;
    while(scanf("%d %d",&v,&t)!=EOF){
        s=2*v*t;
        printf("%d\n",s);

    }
}