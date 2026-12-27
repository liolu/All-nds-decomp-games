#include "m2c.h"
extern s32 data_021ca0b8;
extern struct {
    s32 p[4];
    s32 base;
} data_022c9c2c;
void func_021441d0(s32, s32, s32, s32, s32, s32);
void func_02144478(s32, s32, s32);
void func_02141fd4(s32 a, s32 b, s32 c) {
    s32 x    = data_021ca0b8;
    s32 base = data_022c9c2c.base;
    if (x != -1) {
        func_021441d0(x, a, base + b, c, 0, 0);
    } else {
        func_02144478(a, base + b, c);
    }
}
