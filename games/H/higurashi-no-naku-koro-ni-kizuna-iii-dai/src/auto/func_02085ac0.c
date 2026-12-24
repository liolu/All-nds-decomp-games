#include "m2c.h"

s32 func_02083830();
s32 func_02085ac0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 8) >= (s32) M2C_FIELD(arg0, u8 *, 0x10)) {
        var_r4 = 1;
    } else if (M2C_FIELD(arg0, s16 *, 8) == (M2C_FIELD(arg0, u8 *, 0x10) - 1)) {
        if (func_02083830((s32) (u16) (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 6) + 3)) |
                                       (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, u16 *, 6) + 2)) << 8))) ==
            1) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
