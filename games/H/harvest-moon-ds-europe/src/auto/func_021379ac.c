#include "m2c.h"
extern s32 data_021bf4a4;
extern struct {
    s32 p[4];
    s32 base;
} data_022bf02c;
void func_02139c00(s32, s32, s32, s32, s32, s32);
void func_02139ea8(s32, s32, s32);
void func_021379ac(s32 a, s32 b, s32 c) {
    s32 x    = data_021bf4a4;
    s32 base = data_022bf02c.base;
    if (x != -1) {
        func_02139c00(x, a, base + b, c, 0, 0);
    } else {
        func_02139ea8(a, base + b, c);
    }
}
