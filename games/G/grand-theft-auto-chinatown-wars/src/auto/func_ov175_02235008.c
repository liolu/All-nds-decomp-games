/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov175_02234dc0();                    /* extern */
M2C_UNK func_ov175_0223506c();                /* extern */
M2C_UNK func_ov175_02235164();                /* extern */
M2C_UNK func_ov175_022353bc();                /* extern */

void func_ov175_02235008(void *arg0) {
    s8 temp_r0;
    u32 var_r6;
    void *var_r4;

    temp_r0 = M2C_FIELD(arg0, s8 *, 0);
    if ((s32) temp_r0 > 0) {
        M2C_FIELD(arg0, s8 *, 0) = (s8) (temp_r0 - 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1D3) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x1D2) != 0) {
            func_ov175_022353bc(arg0);
        } else {
            func_ov175_02235164(arg0);
            func_ov175_0223506c(arg0);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x1A8) != 0) {
        var_r6 = 0;
        var_r4 = arg0 + 0x18;
        do {
            if (func_ov175_02234dc0(var_r4) != 0) {
                M2C_FIELD(arg0, u8 *, 0x1A8) = 0U;
            }
            var_r6 += 1;
            var_r4 += 0x10;
        } while (var_r6 < 0x19U);
    }
}
