#include "m2c.h"
extern s8 data_02162768[];
extern u8 *data_021cba20;
s32 func_0212d620(s32);
void func_0212d548(s32 i) {
    u8 *p = data_021cba20;
    s16 v = p[0xD] + func_0212d620(data_02162768[i]);
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
