#include "m2c.h"

s32 func_01ff8db8();                  /* extern */
s32 func_020035cc();                    /* extern */
extern M2C_UNK data_020e1d3c;
extern s32 data_020ec368;

s32 func_020ae400(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;

    temp_r0_3                 = (M2C_FIELD(arg0, s32 *, 0) & ~0xC0000000) | (arg1 << 0x1E);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0_3;
    temp_r0_2                 = temp_r0_3 >> 0x1E;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    var_r0 = func_020035cc(data_020ec368, 0x40);
    if (var_r0 != 0) {
        var_r0 = func_01ff8db8(var_r0, &data_020e1d3c);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0;
    return var_r0;
}
