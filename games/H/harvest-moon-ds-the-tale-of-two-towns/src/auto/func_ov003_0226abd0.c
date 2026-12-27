/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02264efc(); /* extern */
u32 func_ov003_02265498();                  /* extern */
s32 func_ov003_022657d0();                       /* extern */
s32 func_ov003_0226a94c();   /* extern */

s32 func_ov003_0226abd0(s32 *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0_2;

    var_r7  = arg3;
    temp_r5 = *arg0;
    var_r6  = 0;
    if (var_r7 == 0) {
        return 0;
    }
    if (((M2C_FIELD(arg1, s32 *, 0x34) - M2C_FIELD(arg1, s32 *, 0x38)) == 0) &&
        (func_ov003_022657d0(M2C_FIELD(arg1, s32 *, 0x3C)) == 0)) {
        if (var_r7 <= (s32) (func_ov003_02265498(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC)) - 0x17)) {
            func_ov003_02264efc(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r5 + 0x220, arg2, var_r7, 1);
            var_r6 = var_r7;
            var_r7 = 0;
        } else {
            temp_r0_2 = func_ov003_02265498(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC));
            if (temp_r0_2 > 0x17U) {
                var_r6 = temp_r0_2 - 0x17;
                func_ov003_02264efc(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, u16 *, 0xC), temp_r5 + 0x220, arg2, var_r6, 1);
                var_r7 -= var_r6;
            }
        }
    }
    if (var_r7 != 0) {
        temp_r0 = func_ov003_0226a94c(arg0, arg1 + 0x2C, arg2 + var_r6, var_r7);
        if (temp_r0 != 0) {
            return temp_r0;
        }
    }
    return 0;
}
