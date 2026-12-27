#include "m2c.h"
extern u8 *data_021c0e20;
s32 func_020ab160(s32);
s32 func_02122640(s16);
void func_021225b4(s32 x) {
    u8 *p = data_021c0e20;
    s16 v = p[0xD] + func_02122640(func_020ab160(x));
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
