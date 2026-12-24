/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov086_022250d8();
void func_ov086_02227710(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg1 != 0) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x98) | 0x80000;
    } else {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x98) & 0xFFF7FFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x98) = var_r3;
    if (arg2 != 0) {
        func_ov086_022250d8((s32) arg0);
    }
}
