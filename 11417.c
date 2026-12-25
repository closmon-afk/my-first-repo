#include<stdio.h>

int gcd(int a, int b) {
    return b == 0 ? a : gcd(b, a % b);  //輾轉相除法  兩個數的最大公因數，
                                        //會等於『其中一個數』和『兩數相除餘數』的最大公因數。
}   

int main(){
    int n;
    while(scanf("%d",&n)!=EOF&& n!=0){
        int g=0;
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                g+=gcd(i,j);
            }  
        }
        printf("%d\n",g);
    }
}