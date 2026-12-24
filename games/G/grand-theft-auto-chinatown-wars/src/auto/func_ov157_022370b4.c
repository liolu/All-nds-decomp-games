/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov157_02234d28();            /* extern */

void func_ov157_022370b4(s32 arg0, s32 *arg1) {
    s32 sp0;
    u8 var_r4;
    void *temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = arg0 + (var_r4 * 4);
        if (M2C_FIELD(temp_r0, s32 *, 0x150) != 0) {
            sp0 = *arg1;
            func_ov157_02234d28(M2C_FIELD(temp_r0, s32 *, 0x150), &sp0);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0x64U);
}
