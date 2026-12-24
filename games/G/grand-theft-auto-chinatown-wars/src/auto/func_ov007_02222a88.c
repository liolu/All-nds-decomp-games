/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();
s32 func_01ff8a88();
u8 func_ov007_02222a88(s32 arg0, s32 arg1) {
    s32 sp4[3];
    s8 *sp0;
    s32 temp_r0;
    s32 temp_r2;
    u8 var_r4;
    u8 var_r5;
    void *temp_r6;

    temp_r0 = arg1 * 0x6BC;
    temp_r2 = arg0 + 0x738;
    sp0     = temp_r2 + temp_r0;
    var_r4  = 0;
    var_r5  = 0;
    if ((s32) * (s8 *) ((s8 *) temp_r2 + temp_r0) > 0) {
        temp_r6 = arg0 + temp_r0;
        do {
            if (func_020a6f30(arg0 + 0x88 + ((M2C_FIELD((temp_r6 + (0xAC * var_r5)), s8 *, 0x7E4) - 1) * 8)) != 0) {
                *(s8 *) ((s8 *) sp4 + var_r4) = var_r5;
                var_r4 += 1;
            }
            var_r5 += 1;
        } while ((s32) var_r5 < (s32) M2C_FIELD(temp_r6, s8 *, 0x738));
    }
    if (var_r4 == 0) {
        return (u8) func_01ff8a88(*sp0 - 1);
    }
    return *(s8 *) ((s8 *) sp4 + func_01ff8a88((s32) var_r4));
}
