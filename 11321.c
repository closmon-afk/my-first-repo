#include<stdio.h>
#include <stdlib.h>
#define MAX 10005

int g_m;
int is_odd(int x) {
    return (x % 2) != 0;
}

int cmp(const void *pa, const void *pb){
    int a=*(const int *)pa;
    int b=*(const int *)pb;

    if(a%g_m != b%g_m){//比餘數
        return (a%g_m < b%g_m)?-1:1;
    }

    int odd_a = is_odd(a);
    int odd_b = is_odd(b);
    if(odd_a != odd_b){
        return odd_a ? -1 : 1; /* 奇數在前 */
    }
    if(odd_a){
        if(a==b) return 0;
        return (a>b)?-1:1; /* 兩奇數：大在前 */
    }else{
        if (a==b) return 0;
        return (a<b)?-1:1; /* 兩偶數：小在前 */
    }
}

int main(){
    int n,m;
    int arr[MAX];
    while(scanf("%d %d",&n,&m)==2){
        printf("%d %d\n", n, m);
        if(n==0 && m==0){
            break;
        }

        for (int i=0;i<n;i++) {
            scanf("%d",&arr[i]);
        }

        g_m=m;
        qsort(arr, (size_t)n, sizeof(int), cmp);
        for (int i=0;i<n;i++) {
            printf("%d\n",arr[i]);
        }
    }
}