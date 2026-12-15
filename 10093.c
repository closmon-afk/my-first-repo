#include<stdio.h>
#include <ctype.h>

#define MAX_LEN 100005
#define MAX_BASE 62

int char_to_value(unsigned char ch) {
    if (ch >= '0' && ch <= '9') {
        return ch - '0';
    }
    if (ch >= 'A' && ch <= 'Z') {
        return ch - 'A' + 10;
    }
    if (ch >= 'a' && ch <= 'z') {
        return ch - 'a' + 36;
    }
    return -1;
}
void solve_line(const char line[]) {
    long long digit_sum = 0;
    int max_digit = 0;
    int i = 0;

    while (line[i] != '\0') {
        unsigned char ch = (unsigned char)line[i];
        /* 跳過空白字元與正負號 */
        if (isspace(ch) || ch == '+' || ch == '-') {
            i++;
            continue;
        }

        int val = char_to_value(ch);
        if (val < 0) {
            i++;
            continue;
        }

        digit_sum += val;
        if (val > max_digit) {
            max_digit = val;
        }
        i++;
    }

    int start_base = max_digit + 1;
    if (start_base < 2) {
        start_base = 2;
    }

    for (int base = start_base; base <= MAX_BASE; base++) {
        if (digit_sum % (base - 1) == 0) {
            printf("%d\n", base);
            return;
        }
    }
    printf("such number is impossible!\n");
}
int main(){
    char buffer[MAX_LEN];

    while (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        solve_line(buffer);
    }
}