#include<stdio.h>
#include<math.h>
#include<string.h>
int main(){
    double s,a;
    char c[10];
    double arc,chord;
    while(scanf("%lf %lf %s",&s,&a,c)!=EOF){
        double r=s+6440.0;
        double rad;
        if(a<0) a=-a;
        if(strcmp(c,"min")==0) a/=60;
        a=fmod(a,360.0);
        if(a>180) a=360-a;
        rad=a*acos(-1.0)/180;

        arc=r*rad;
        chord=2*r*sin(rad/2.0);
        printf("%.6f %.6f\n",arc,chord);
    }
}