#include<stdio.h>
#include<math.h>
int main(){
    int a,b,r;
    while(scanf("%d %d",&a,&b)!=EOF){
        int count=0;
        if(a==0&&b==0) break;

        for(int i=a;i<=b;i++){
            r=sqrt(i);
            if(i==r*r) {count+=1;}

        }
        printf("%d\n",count);

    }

}