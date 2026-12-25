#include<stdio.h>
#include<string.h>
int main(){
    char s[1005];
    while (scanf("%s", s) == 1) {
        if (strcmp(s, "0") == 0) {
            break;}
        int rem = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            // 將字元轉為對應數字 (s[i] - '0')，並累加取餘數
            rem = (rem * 10 + (s[i] - '0')) % 11;
        }
        if (rem == 0) {
            printf("%s is a multiple of 11.\n", s);
        } else {
            printf("%s is not a multiple of 11.\n", s);
        }
    }
}