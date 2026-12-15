#include<stdio.h>
int main(){
    int a,b;
    while(scanf("%d %d",&a,&b)!=EOF){
        if(a==0&&b==0){
            break;
        }
        int count=0;
        int carry=0;
        while(a>0||b>0){
            int sum=(a%10+b%10+carry);
             if(sum>=10){
                count++;
                carry=1;
            }
            else{
                carry=0;
            }
            a/=10;
            b/=10;
            }
            if(count==0){
                printf("No carry operation.\n");
            }
            else if(count==1){
                printf("1 carry operation.\n");
            }
            else{
                printf("%d carry operations.\n",count);
            }    
    }
}