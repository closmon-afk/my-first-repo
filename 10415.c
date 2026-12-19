#include <stdio.h>
#include <string.h>

int main(void) {
    int table[128][11] = {0};

    int c_fingers[] = {2, 3, 4, 7, 8, 9, 10};
    int d_fingers[] = {2, 3, 4, 7, 8, 9};
    int e_fingers[] = {2, 3, 4, 7, 8};
    int f_fingers[] = {2, 3, 4, 7};
    int g_fingers[] = {2, 3, 4};
    int a_fingers[] = {2, 3};
    int b_fingers[] = {2};

    int C_fingers[] = {3};
    int D_fingers[] = {1, 2, 3, 4, 7, 8, 9};
    int E_fingers[] = {1, 2, 3, 4, 7, 8};
    int F_fingers[] = {1, 2, 3, 4, 7};
    int G_fingers[] = {1, 2, 3, 4};
    int A_fingers[] = {1, 2, 3};
    int B_fingers[] = {1, 2};

    const char *notes = "cdefgabCDEFGAB";
    int *lists[] = {
        c_fingers, d_fingers, e_fingers, f_fingers, g_fingers, a_fingers, b_fingers,
        C_fingers, D_fingers, E_fingers, F_fingers, G_fingers, A_fingers, B_fingers
    };
    int sizes[] = {7, 6, 5, 4, 3, 2, 1, 1, 7, 6, 5, 4, 3, 2};

    for (int i = 0; i < 14; i++){
        unsigned char ch = (unsigned char)notes[i];
        for (int j = 0; j < sizes[i]; j++){
            table[ch][lists[i][j]] = 1;
        }
    }

    int t;
    while (scanf("%d", &t) == 1){
        int ch_in;
        while ((ch_in = getchar()) != '\n' && ch_in != EOF) {
            // 清掉 t 所在行剩餘字元（含 '\r'）
        }

        char s[1005];
        for (int tc=0;tc<t;tc++) {
            if (fgets(s, sizeof(s), stdin) == NULL) {
                s[0] = '\0';
            }

            size_t len=strlen(s);
            while (len > 0 && (s[len - 1] == '\n' || s[len - 1] == '\r')) {
                s[--len] = '\0';
            }

            int active[11] = {0};
            int ans[11] = {0};

            for (size_t i = 0; i < len; i++) {
                unsigned char note = (unsigned char)s[i];
                for (int f=1;f<=10;f++) {
                    if (table[note][f]) {
                        if (!active[f]) {
                            ans[f]++;
                            active[f] = 1;
                        }
                    } else {
                        active[f] = 0;
                    }
                }
            }

            for (int f = 1; f <= 10; f++) {
                if (f > 1) printf(" ");
                printf("%d", ans[f]);
            }
            printf("\n");
        }
    }
    return 0;
}