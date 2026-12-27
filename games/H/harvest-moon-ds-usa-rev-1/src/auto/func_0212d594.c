#include "m2c.h"
extern u8 *data_021cba20;
s32 func_020b603c(s32);
s32 func_0212d620(s16);
void func_0212d594(s32 x) {
    u8 *p = data_021cba20;
    s16 v = p[0xD] + func_0212d620(func_020b603c(x));
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
