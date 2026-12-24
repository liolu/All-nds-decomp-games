/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020a6f30();
s32 func_ov006_0222398c(void *arg0) {
    M2C_UNK sp0;
    s32 sp4;
    s32 temp_r0;
    u32 var_r7;
    void *var_r4;
    void *var_r5;
    void *var_r6;

    sp0    = arg0;
    sp4    = 1;
    var_r7 = 0;
    if (var_r7 < (u32) M2C_FIELD(arg0, u32 *, 0x3D8)) {
        var_r6 = sp0;
        var_r4 = var_r6 + 0x3FC;
        var_r5 = var_r6 + 0x3DC;
        do {
            temp_r0 = M2C_FIELD(var_r6, s32 *, 0x3C8);
            if (temp_r0 == 0) {
                if ((func_020a74d8(var_r4) != 0) && (func_020a6f30(var_r4) != 0)) {
                    sp4 = 0;
                }
            } else if ((temp_r0 == 1) && (func_020a74d8(var_r5) != 0) && (func_020a6f30(var_r5) != 0)) {
                sp4 = 0;
            }
            var_r7 += 1;
            var_r6 += 4;
            var_r4 += 8;
            var_r5 += 8;
        } while (var_r7 < (u32) M2C_FIELD(sp0, u32 *, 0x3D8));
    }
    return sp4;
}
