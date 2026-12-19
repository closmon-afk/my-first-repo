#include<stdio.h>
#include<math.h>
int same(double a, double b) {
    return fabs(a-b)<1e-6;//成立傳1，不成立傳0
}
int main(){
    double x1,y1,x2,y2,x3,y3,x4,y4;
    while(scanf("%lf %lf %lf %lf %lf %lf %lf %lf",&x1,&y1,&x2,&y2,&x3,&y3,&x4,&y4)==8){
        double ans_x, ans_y;
        //向量加法，共用頂點是B，D=A+C-B
        if (same(x1, x3)&&same(y1, y3)) {
            // (x1, y1) 和 (x3, y3) 是共用頂點 B
            ans_x = x2 + x4 - x1;
            ans_y = y2 + y4 - y1;
        } else if (same(x1, x4) && same(y1, y4)) {
            // (x1, y1) 和 (x4, y4) 是共用頂點 B
            ans_x = x2 + x3 - x1;
            ans_y = y2 + y3 - y1;
        } else if (same(x2, x3) && same(y2, y3)) {
            // (x2, y2) 和 (x3, y3) 是共用頂點 B
            ans_x = x1 + x4 - x2;
            ans_y = y1 + y4 - y2;
        } else {
            // (x2, y2) 和 (x4, y4) 是共用頂點 B
            ans_x = x1 + x3 - x2;
            ans_y = y1 + y3 - y2;
        }
        printf("%.3lf %.3lf\n", ans_x, ans_y);
    }
}