#include "m2c.h"

s32 func_0203896c();                    /* extern */
s32 func_02049c08();                /* extern */
s32 func_020a4874();                          /* extern */

s32 func_020a4448(void *arg0) {
    M2C_UNK var_r5;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x27) == 0) {
        var_r5   = 4;
        var_r0_2 = func_02049c08(0x1E, 0x32);
    } else {
        var_r5   = 8;
        var_r0_2 = func_02049c08(0xA, 0x1E);
    }
    temp_r5 =
        var_r0_2 + func_0203896c(((u16) M2C_FIELD(arg0, u16 *, 0x24) >> 0x1F) + (M2C_FIELD(arg0, u16 *, 0x24) / 10), var_r5);
    var_r0 = temp_r5 + func_020a4874(arg0);
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 0xC8) {
        var_r0 = 0xC8;
    }
    return var_r0;
}
