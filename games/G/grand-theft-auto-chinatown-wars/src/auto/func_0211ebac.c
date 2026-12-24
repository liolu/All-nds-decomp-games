/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211d80c();
s32 func_0211dfac();
s32 func_0211f39c();
s32 func_0211ebac(void *arg0, s32 arg1, char arg2, s32 arg3) {
    s32 sp10;
    s32 temp_r4;
    sp10    = arg2;
    temp_r4 = func_0211f39c();
    if (((*((s32 *) (((s8 *) arg0) + 0x2C))) != 0) && (func_0211d80c(arg0, temp_r4, arg1, sp10, 1, 0, 0, arg3) == 0)) {
        return 0;
    }
    if (temp_r4 == 0) {
        return 1;
    }
    if (func_0211dfac(temp_r4, 6, 1) != 0) {
        return 1;
    }
    return 0;
}
