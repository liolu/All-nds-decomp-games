#include "m2c.h"
void func_020a6a9c(s32 *);
s32 *func_020a8470(s32, s32, s32);
void func_020a6a04(s32 arg0, s32 x, s32 y) {
    s32 i;
    s32 *t;
    y--;
    for (i = 0; i < 4; i++) {
        t = func_020a8470(arg0, x - 1 + i, y);
        if (t != NULL) {
            func_020a6a9c(t);
        }
    }
    for (i = 0; i < 2; i++) {
        y++;
        t = func_020a8470(arg0, x - 1, y);
        if (t != NULL) {
            func_020a6a9c(t);
        }
        t = func_020a8470(arg0, x + 2, y);
        if (t != NULL) {
            func_020a6a9c(t);
        }
    }
}
