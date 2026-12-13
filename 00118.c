#include<stdio.h>
void exploer(int i,int j,int r,int c,int array[55][55],char ch,char order[105]){
    for(int k=0;order[k]!='\0';k++){
        if(order[k]=='L'){
            if(ch=='N') ch='W';
            else if(ch=='W') ch='S';
            else if(ch=='S') ch='E';
            else if(ch=='E') ch='N';
        }else if(order[k]=='R'){
            if(ch=='N') ch='E';
            else if(ch=='E') ch='S';
            else if(ch=='S') ch='W';
            else if(ch=='W') ch='N';
        }else if(order[k]=='F'){
            int nx=i, ny=j;
            if (ch == 'N') ny=j+1;
            else if (ch == 'E') nx=i+1;
            else if (ch == 'S') ny=j-1;
            else if (ch == 'W') nx=i-1;

            if(nx<0||nx>r||ny<0||ny>c){
                if (array[i][j]==0) {
                    array[i][j]=1;
                    printf("%d %d %c LOST\n", i, j, ch);
                    return;
                }
            }else{
                i=nx;
                j=ny;
            }
        }
    }
    printf("%d %d %c\n",i,j,ch);
}

int main(){
    int r,c;
    if(scanf("%d %d",&r,&c)==2){
        int array[55][55]={0};
        int i,j;
        char ch;
        char order[105];
        
        while (scanf("%d %d %c", &i, &j, &ch) == 3) {
            scanf("%104s", order);
            exploer(i, j, r, c, array, ch, order);
        }
    }
}