#include "m2c.h"
extern s32 data_021cddc8;
extern struct {
    s32 p[4];
    s32 base;
} data_022d07a0;
void func_0212d6b0(s32, s32, s32, s32, s32, s32);
void func_0212d958(s32, s32, s32);
void func_0212b58c(s32 a, s32 b, s32 c) {
    s32 x    = data_021cddc8;
    s32 base = data_022d07a0.base;
    if (x != -1) {
        func_0212d6b0(x, a, base + b, c, 0, 0);
    } else {
        func_0212d958(a, base + b, c);
    }
}
