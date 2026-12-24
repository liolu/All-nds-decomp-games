/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d0b8();
void func_02099eec(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 new_var;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    if (arg2 != 0) {
        var_r7 = 0;
    } else {
        var_r7 = 0x1F;
    }
    sp0 = 1;
    if (((*((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0))) + 8))) != 0) &&
        (!(0xF & (*((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0))) + 8)))))) {
        sp0 = 0;
    }
    if (arg3 != 0) {
        var_r6 = 3;
    } else {
        var_r6 = 2;
    }
    *((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0))) + 8)) =
        (s32) (((var_r7 << 0x18) | ((var_r6 << 6) | 0x8003)) | (arg1 << 0x10));
    *((s32 *) (((s8 *) arg0) + 0x50)) =
        (s32) ((0x80C0 | ((*((u8 *) (((s8 *) arg0) + 0x1B0))) << 0x18)) | ((arg1 >> 1) << 0x10));
    if (sp0 == 0) {
        new_var                           = func_0200d0b8(arg0);
        temp_r5                           = new_var;
        *((s32 *) (((s8 *) temp_r5) + 8)) = (s32) ((*((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0))) + 8))) & (~0xF));
    }
}
