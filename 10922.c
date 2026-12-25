#include<stdio.h>

int main(){
    char s[1005];
    while(scanf("%s",s)!=EOF){
        if(s[0] == '0' && s[1] == '\0') break;
        long long degree=1;
        long long sum = 0;
        for(int i=0;s[i]!='\0';i++){
            sum+=s[i]-'0';
        }
        if((sum%9)!=0){
            printf("%s is not a multiple of 9.\n",s);
        }else{
            while(sum>9){
                    long long temp = sum;
                    sum = 0;
                    while (temp > 0){
                        sum+=temp%10;
                        temp/=10; 
                    }
                    degree++;
                }
            printf("%s is a multiple of 9 and has 9-degree %lld.\n",s,degree);
        }
    }
}