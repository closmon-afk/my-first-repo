#include<stdio.h>

int main(){
    int n,l,a[100];
    while(scanf("%d",&n)!=EOF){
        while(n--){
            scanf("%d",&l);
            for(int j=0;j<=l-1;j++){
                scanf("%d",&a[j]);
            }

            int count=0;
            for (int k = 0; k<l-1; k++) {
                 for (int j = 0; j<l-1-k; j++) {
                    if(a[j]>a[j+1]){
                        int temp=a[j];
                        a[j]=a[j+1];
                        a[j+1]=temp;
                        count+=1;
                    }
                 }
            }
            printf("Optimal train swapping takes %d swaps.\n",count);
        }
    }
}