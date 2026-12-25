#include<stdio.h>
#include<stdlib.h>
//1/10、2/21、3/7、4/4、5/9、6/6、7/11、/8/8、9/5、10/10、11/7、12/12
void doom(int m,int d){
    int month[12]={1,2,3,4,5,6,7,8,9,10,11,12};
    int doomday[12]={10,21,7,4,9,6,11,8,5,10,7,12};
    char week[7][10]={"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
    int date;
    for(int i=0;i<12;i++){
        if(m==month[i]){
            date =((d-doomday[i])%7+7)%7;;
        }
    }
    printf("%s\n",week[date]);
}

int main(){
    int t;
    while(scanf("%d",&t)!=EOF){
        while(t--){
            int m,d;
            scanf("%d %d",&m,&d);
            doom(m,d);
        }
    }
}