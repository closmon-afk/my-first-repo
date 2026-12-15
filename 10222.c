#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    const char *kb="`1234567890-="
                    "qwertyuiop[]\\"
                    "asdfghjkl;'"
                    "zxcvbnm,./";
    int ch;
    while((ch=getchar())!=EOF){
        char lower=tolower(ch);
        char *ptr=strchr(kb,lower);
        
        if(ptr!=NULL){
            int idx=ptr-kb;
            putchar(kb[idx-2]);
        }else putchar(ch);
    }
   return 0;
}
