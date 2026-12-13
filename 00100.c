#include<stdio.h>

int main(){
    long long i,j,start,end,num,temp;
    int count,maxcount;
    while(scanf("%lld %lld",&i,&j)==2){
        if(i<=j){
            start=i;
            end=j;
        }
        else{
            start=j;
            end=i;
        }

        maxcount=0;
        for(num=start;num<=end;num++){
            temp=num;
            count=1;
            while(temp!=1){
                if(temp%2==1){
                    temp=temp*3+1;
                }
                else{ 
                    temp=temp/2;
                }
                count++;
            }
            if(count>maxcount)
                maxcount=count;
        }
        printf("%lld %lld %d\n",i,j,maxcount);
    }

}