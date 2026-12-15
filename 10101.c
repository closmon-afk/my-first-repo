#include<stdio.h>
//'kuti' (10000000), 'lakh' (100000), 'hajar' (1000), 'shata' (100) 
void bangla(long long n){
    long long kuti=0;
    long long lakh=0;
    long long hajar=0;
    long long shata=0;

    if(n>=10000000){
        bangla(n/10000000);
        printf(" kuti");
        n=n%10000000;
    }else{
        kuti=n/10000000;
    }
    lakh=(n%10000000)/100000;
    hajar=(n%100000)/1000;
    shata=(n%1000)/100;

    if(kuti>0) printf(" %lld kuti",kuti);
    if(lakh>0) printf(" %lld lakh",lakh);
    if(hajar>0) printf(" %lld hajar",hajar);
    if(shata>0) printf(" %lld shata",shata);
    if (n % 100 > 0) printf(" %lld", n % 100);
    
}

int main(){
    long long n;
    int count=1;
    while(scanf("%lld",&n)!=EOF){
        printf("%4d.",count++);
        if(n==0){
            printf(" 0\n");
            continue;
        }
        bangla(n);
        printf("\n");
    }
}