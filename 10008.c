#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
typedef struct{
    char ch;
    int count;
}LetterCount;

int cmp(const void *a, const void *b){
    LetterCount *x = (LetterCount *)a;
    LetterCount *y = (LetterCount *)b;
    if (y->count!=x->count) {
        return y->count-x->count; // 次數多的排前面 (降冪)
    }
    return x->ch-y->ch; // 次數一樣時，字母小的 (A-Z) 排前面 (升冪)
}

int main(){
    int n;
    if(scanf("%d",&n)!=1) return 0;

    // 吃掉第一行數字後面的換行字元，避免影響後續 getchar
    char dummy;
    scanf("%c", &dummy);

    // 初始化結構陣列，把 A 到 Z 先存好
    LetterCount lc[26];
    for (int i = 0; i < 26; i++) {
        lc[i].ch = 'A' + i;
        lc[i].count = 0;
    }

    char ch;
    while ((ch = getchar()) != EOF) {
        if (isalpha(ch)) {
            lc[toupper(ch) - 'A'].count++;
        }
    }
    qsort(lc, 26, sizeof(LetterCount), cmp);
    
    for(int i=0;i<26;i++){
        if (lc[i].count>0){
            printf("%c %d\n", lc[i].ch, lc[i].count);
        }
    }
}