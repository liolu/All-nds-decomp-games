#include "m2c.h"

M2C_UNK func_0200c004();                 /* extern */
extern s32 data_020a92ac;

void func_02047710(s32 arg0, void *arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = (arg0 * 0x4C) + data_020a92ac;
    if (M2C_FIELD(arg1, u8 *, 0x3E) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (!(var_r0 & 0xFF)) {
        M2C_FIELD(temp_r4, s16 *, 0x26) = 0;
        return;
    }
    func_0200c004(temp_r4 + 0x26, arg1 + 0x3E);
    M2C_FIELD(temp_r4, u8 *, 0x25) = (u8) M2C_FIELD(arg1, u8 *, 0x3F);
}
