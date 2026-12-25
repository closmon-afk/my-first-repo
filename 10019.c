#include<stdio.h>
int binary(int n){
    int b1=0;
    while (n>0) {
        if (n%2==1) {
            b1++;
        }
        n = n / 2;
    }
    
    return b1;
}
//把N當作十六進位數值
int hex(int n){
    int b2=0;
    while(n>0){
        b2=b2+binary(n%10);
        n=n/10;
    }

    return b2;
}

int main(){
    int t;
    if(scanf("%d",&t)==1){
        while(t--){
            int n;
            scanf("%d",&n);
            printf("%d %d\n",binary(n),hex(n));
        }
    }
}