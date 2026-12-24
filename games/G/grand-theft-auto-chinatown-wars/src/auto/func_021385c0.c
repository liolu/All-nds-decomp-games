/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02138028();
s32 func_02137edc();
s32 func_021385c0(void *arg0) {
    s32 sp8[2];
    s32 temp_r4;
    s32 sp0[2];
    s32 var_r0;
    u32 temp_r1;
    void *temp_r2;
    temp_r2 = *((void **) (((s8 *) arg0) + 8));
    temp_r4 = *((s32 *) (((s8 *) arg0) + 0x34));
    temp_r1 = temp_r4 * 8;
    if (temp_r1 >= ((u32) (*((u32 *) (((s8 *) temp_r2) + 0x30))))) {
        return 1;
    }
    *((s32 *) sp0)                = temp_r2;
    *((s32 *) (((s8 *) sp0) + 4)) = (*((s32 *) (((s8 *) temp_r2) + 0x2C))) + temp_r1;
    var_r0                        = func_02138028((s32) sp0, (s32) sp8, 8);
    if (var_r0 == 0) {
        *((s32 *) (((s8 *) arg0) + 0x30)) = *((s32 *) sp8);
        *((s32 *) (((s8 *) arg0) + 0x34)) = *((s32 *) (((s8 *) sp8) + 4));
        *((s32 *) (((s8 *) arg0) + 0x38)) = temp_r4;
        var_r0                            = func_02137edc((s32) arg0, 7);
    }
    return var_r0;
}
