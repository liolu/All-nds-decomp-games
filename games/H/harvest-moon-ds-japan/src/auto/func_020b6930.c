#include "m2c.h"
void func_020b6868(void *, s32, s32, s32);
void *func_020b4dfc(s32, s32, s32);
void func_020b6930(s32 arg0, s32 x, s32 y) {
    s32 i;
    void *p;
    y -= 1;
    for (i = 0; i < 4; i++) {
        p = func_020b4dfc(arg0, x - 1 + i, y);
        if (p) {
            func_020b6868(p, arg0, x - 1 + i, y);
        }
    }
    for (i = 0; i < 2; i++) {
        y++;
        p = func_020b4dfc(arg0, x - 1, y);
        if (p) {
            func_020b6868(p, arg0, x - 1, y);
        }
        p = func_020b4dfc(arg0, x + 2, y);
        if (p) {
            func_020b6868(p, arg0, x + 2, y);
        }
    }
}
