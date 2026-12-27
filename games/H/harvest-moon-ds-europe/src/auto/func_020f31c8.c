#include "m2c.h"
void func_020f49f0(s32, s32, s32);
void func_020f31c8(s32 *arg0, s32 arg1, s32 arg2) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_020f49f0(arg0[i], arg1, arg2);
    }
}
