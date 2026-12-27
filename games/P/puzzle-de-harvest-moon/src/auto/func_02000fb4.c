#include "m2c.h"

M2C_UNK func_02000c1c();                /* extern */
M2C_UNK func_02000c40();                       /* extern */
M2C_UNK func_02000c80();                       /* extern */

void func_02000fb4(void *arg0) {
    s32 *temp_r5;
    s32 *temp_r5_2;
    s32 *var_r4;

    if (arg0 == NULL) {
        return;
    }
    var_r4 = arg0 - 0x40;
    if (M2C_FIELD(arg0, s32 *, -0x40) == 0x6E6D0008) {
        return;
    }
    temp_r5 = M2C_FIELD(var_r4, s32 **, 0xC);
    if ((temp_r5 != NULL) && (*temp_r5 == 0x6E6D0008)) {
        M2C_FIELD(var_r4, s32 *, 0) = 0x6E6D0008;
        func_02000c1c(temp_r5, var_r4);
        var_r4 = temp_r5;
    }
    temp_r5_2 = M2C_FIELD(var_r4, s32 **, 0x10);
    if (*temp_r5_2 == 0x6E6D0008) {
        func_02000c40(temp_r5_2);
        func_02000c1c(var_r4, temp_r5_2);
    }
    if (M2C_FIELD(var_r4, s32 *, 0x14) != 0) {
        return;
    }
    M2C_FIELD(var_r4, s32 *, 0) = 0x6E6D0008;
    M2C_FIELD(var_r4, s32 *, 4) = 0;
    func_02000c80(var_r4);
}
