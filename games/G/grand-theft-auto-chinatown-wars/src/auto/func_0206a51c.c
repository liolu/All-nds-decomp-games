/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02055938();
extern M2C_UNK data_0215e4ec;
s32 func_0206a51c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 *temp_r1;
    s32 var_r3;
    u32 var_r0;
    func_02055938(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, 0x142, -1);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_0215e4ec;
    *((s32 *) (((s8 *) arg0) + 0xD0))   = (var_r0 = 0);
    *((s8 *) (((s8 *) arg0) + 0xD4))    = 0;
    *((s8 *) (((s8 *) arg0) + 0xD5))    = 0;
    *((s8 *) (((s8 *) arg0) + 0xD6))    = 1;
    *((s8 *) (((s8 *) arg0) + 0xD7))    = 1;
    *((s16 *) (((s8 *) arg0) + 0xB8))   = (s16) arg3;
    *((s16 *) (((s8 *) arg0) + 0xBA))   = (s16) arg4;
    var_r3                              = arg0;
    do {
        temp_r1 = var_r3 + 0xC0;
        var_r0 += 1;
        *temp_r1 = 0;
        var_r3 += 4;
    } while (var_r0 < 4U);
    return arg0;
}
