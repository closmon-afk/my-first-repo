#include<stdio.h>
int main(){
    int t,n,total,x;
    int cost[36],cheap[37];
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        for(int j=0;j<36;j++){
            scanf("%d",&cost[j]);//輸入每個數字的價格
        }
        
        scanf("%d",&n); //幾組數字
        printf("Case %d:\n",i);

        for(int j=0;j<n;j++){
            scanf("%d",&x);//輸入數字
            int min=0;
            for(int k=2;k<=36;k++){
                total=0;    
                int temp=x;
                while(temp>0){
                    total+=cost[temp%k];
                    temp/=k;
                }
                cheap[k]=total;
                if(k==2 || total<min){
                    min=total;
                }
            }

            printf("Cheapest base(s) for number %d:",x);
            for(int k=2;k<=36;k++){
                if(cheap[k]==min){
                    printf(" %d",k);
                }
            }
            printf("\n");
        }
    }
}