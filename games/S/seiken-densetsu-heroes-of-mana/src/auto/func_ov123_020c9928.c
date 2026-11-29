#include "m2c.h"
extern s32 func_020232a0(const char *s);
s32 func_ov123_020c9928(char *s) {
    s32 n, last, i;
    if (s != 0) {
        n = func_020232a0(s);
        if (n > 2 && n <= 0x40) {
            last = n - 1;
            for (i = 1; i < last; i++) {
                if (s[i] == '.') {
                    return 1;
                }
            }
        }
    }
    return 0;
}
