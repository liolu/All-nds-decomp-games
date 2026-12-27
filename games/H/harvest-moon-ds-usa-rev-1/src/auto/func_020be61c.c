#include "m2c.h"
void func_020be6b4(s32 *);
s32 *func_020c0078(s32, s32, s32);
void func_020be61c(s32 arg0, s32 x, s32 y) {
    s32 i;
    s32 *t;
    y--;
    for (i = 0; i < 4; i++) {
        t = func_020c0078(arg0, x - 1 + i, y);
        if (t != NULL) {
            func_020be6b4(t);
        }
    }
    for (i = 0; i < 2; i++) {
        y++;
        t = func_020c0078(arg0, x - 1, y);
        if (t != NULL) {
            func_020be6b4(t);
        }
        t = func_020c0078(arg0, x + 2, y);
        if (t != NULL) {
            func_020be6b4(t);
        }
    }
}
