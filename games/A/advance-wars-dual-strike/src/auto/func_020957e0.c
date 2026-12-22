/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
s32 func_02095870();            /* extern */
s32 func_020e89c0();       /* extern */

s32 func_020957e0(M2C_UNK arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r4;
    u32 temp_r0;

    if ((u32) ((u32) (M2C_FIELD(arg2, u16 *, 6) << 0x19) >> 0x19) >= 0x5BU) {
        return 0;
    }
    var_r4  = func_020e89c0(arg0, arg1, 0);
    temp_r0 = (u32) (M2C_FIELD(arg2, u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02003030(temp_r0 - 1, 0xA) + 1;
    }
    temp_r0_2 = 0xA - var_r0;
    if (var_r4 > temp_r0_2) {
        var_r4 = temp_r0_2;
    }
    return var_r4 * func_02095870(arg0, arg1, M2C_FIELD(arg2, u8 *, 0));
}
