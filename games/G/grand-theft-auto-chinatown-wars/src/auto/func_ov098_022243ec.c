/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a29f4();
s32 func_ov098_022243ec(void *arg0, s32 arg1) {
    M2C_UNK sp0;
    s32 var_r0;
    s32 var_r6;
    void *var_r4;
    void *var_r5;

    sp0    = arg0;
    var_r6 = 0;
    var_r4 = arg0;
    var_r5 = arg0 + 0x684;
loop_1:
    if (M2C_FIELD(var_r4, s32 *, 0x6B8) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 0) && (func_020a29f4((s32) var_r5, arg1) != 0)) {
        M2C_FIELD((sp0 + (var_r6 * 0x38)), s32 *, 0x6B8) = 0;
        if ((s32) M2C_FIELD(sp0, s32 *, 0xD88) > var_r6) {
            M2C_FIELD(sp0, s32 *, 0xD88) = var_r6;
        }
        M2C_FIELD(sp0, s32 *, 0xD84) = (s32) (M2C_FIELD(sp0, s32 *, 0xD84) - 1);
        return 1;
    }
    var_r6 += 1;
    var_r4 += 0x38;
    var_r5 += 0x38;
    if (var_r6 >= 0x20) {
        return 0;
    }
    goto loop_1;
}
