#include<stdio.h>
#include <string.h>
int main(){
    int t;
    while (scanf("%d",&t)==1 && t!=0){
        int a[6]={1,6,2,5,3,4}; //頂 底 北 南 西 東
        char c[15]; //方位
        while(t--){
            scanf("%s",c);
            if(strcmp(c, "east") == 0){
                int temp=a[0];
                a[0]=a[4];
                a[4]=a[1];
                a[1]=a[5];
                a[5]=temp;
            }else if(strcmp(c, "west") == 0){
                int temp=a[0];
                a[0]=a[5];
                a[5]=a[1];
                a[1]=a[4];
                a[4]=temp;
            }else if(strcmp(c, "north") == 0){
                int temp=a[0];
                a[0]=a[3];
                a[3]=a[1];
                a[1]=a[2];
                a[2]=temp;
            }else if(strcmp(c, "south") == 0){
                int temp=a[0];
                a[0]=a[2];
                a[2]=a[1];
                a[1]=a[3];
                a[3]=temp;
            }
        }
        printf("%d\n",a[0]);
    }
}