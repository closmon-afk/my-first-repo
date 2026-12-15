#include<stdio.h>
#include<math.h>
double  probability(int n,double p,int i){
    if (p ==0.0) return 0.0;
    double q=1.0-p;
    double numerator=p*pow(q,i-1);
    double denominator=1.0-pow(q,n);

    return numerator / denominator;
}
int main(){
    int s;
    if(scanf("%d",&s)==1){
        while(s--){
            int n,i;//n:玩家數,p:事件發生的機率,i:要確定獲勝機率的玩家的序列
            double p;
            scanf("%d %lf %d", &n, &p, &i);
            printf("%.4f\n", probability(n, p, i));
        }    
    }
}