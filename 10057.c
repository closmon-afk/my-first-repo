#include<stdio.h>
#include<stdlib.h>
int cmp(const void*a,const void*b){
    int x = *(int *)a;
    int y = *(int *)b;
    return (x > y) - (x < y);//三元運算子
}
int a[1000005];
int main(){
    int n;
    while(scanf("%d",&n)!=EOF){
            for(int i=0;i<n;i++){
                scanf("%d",&a[i]);
            }
            qsort(a,n,sizeof(int),cmp);
            int mid1=a[(n-1)/2];
            int mid2=a[n/2];

            int ans1=mid1;
            int ans2=0;
            int ans3=mid2-mid1+1;

            for(int i=0;i<n;i++){
                if(a[i]>=mid1 && a[i]<=mid2){//如果是偶數，在兩個中位數之間的數有幾個
                    ans2++;
                }
            }

            printf("%d %d %d\n",ans1,ans2,ans3);
        
    }
}