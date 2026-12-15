#include<stdio.h>
long long emirp(long long n){
    if (n<=1) return 0;
    for(int i=2;i<=n/2;i++){
        if(n%i==0) {
            return 0; //看是不是質數
        }
    }

    long long temp=n;
    long long sum=0; //反轉後的數
    while(temp>0){
        sum=sum*10+temp%10;
        temp/=10;
    }
    if (sum<=1) return 1; // 雖然反轉通常大於 1，但保險起見
    int is_sum_prime = 1; // 假設 sum 是質數

    for(long long i=2;i*i<=sum;i++){
        if(sum%i==0){
            is_sum_prime = 0; // sum 是合數！
           break;
        }
    } 
    if(is_sum_prime == 1 && sum != n){
        return 2; // 是 emirp
    }
    else {
        return 1; // 只有 n 是質數，sum 不是 -> "is prime"
    }
    
}

int main(){
    long long n;
    while(scanf("%lld",&n)!=EOF){
        int flag=emirp(n); //判斷是哪種情況
        if(flag==0){
            printf("%lld is not prime.\n",n); //不是質數
        }
        if(flag==1){
            printf("%lld is prime.\n",n);  //是質數
        }
        if(flag==2){
            printf("%lld is emirp.\n",n);  //是反質數
        }
    }
}