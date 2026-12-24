/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021ff8f4();
s32 func_ov001_021ff7a0();
extern M2C_UNK data_ov001_02219904;
s32 func_ov001_021fe538(u32 *arg0) {
    s32 sp4;
    u32 sp0;
    s32 var_r4;
    s32 var_r7;
    u32 *var_r5;
    void *var_r6;
    var_r5 = arg0;
    sp4    = 0;
    var_r4 = 0;
    sp0    = *var_r5;
    if ((*var_r5) == 0) {
        return 5;
    }
    if ((*var_r5) > 0x40U) {
        sp0 = 0x40;
    }
    var_r7 = 0;
    if (((s32) sp0) > 0) {
        var_r6 = (s8 *) var_r5;
        var_r6 = var_r6 + 8;
        do {
            if (((1 & (*((s32 *) (((s8 *) var_r5) + 0x54)))) &&
                 ((*((s32 *) (((s8 *) var_r5) + 4))) == func_ov001_021ff8f4(&data_ov001_02219904))) &&
                (func_ov001_021ff7a0(var_r6, &data_ov001_02219904, func_ov001_021ff8f4(&data_ov001_02219904)) == 0)) {
                var_r4 += 1;
            }
            var_r7 += 1;
            var_r5 = (u32 *) (((s8 *) var_r5) + 0x54);
            var_r6 += 0x54;
        } while (var_r7 < ((s32) sp0));
    }
    if (var_r4 > 1) {
        sp4 = 4;
    }
    if (var_r4 == 0) {
        sp4 = 5;
    }
    return sp4;
}
