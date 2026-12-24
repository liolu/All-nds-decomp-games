/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov173_02234fd8();
s32 func_ov173_02235058(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    u32 var_r4;

    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xCB)) {
        var_r6 = 0;
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xCC) + var_r6);
            if ((temp_r0 != arg0) && (func_ov173_02234fd8(temp_r0) == 0)) {
                return 0;
            }
            var_r4 += 1;
            var_r6 += 4;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xCB));
    }
    return 1;
}
