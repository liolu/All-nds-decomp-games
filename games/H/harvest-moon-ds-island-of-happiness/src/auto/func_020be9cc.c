#include "m2c.h"

M2C_UNK func_0203cab4();                 /* extern */
M2C_UNK func_0203cac8();             /* extern */
M2C_UNK func_0203d4b4();                 /* extern */
extern s32 data_02107ca0;

void func_020be9cc(void *arg0) {
    s32 var_r8;
    void *var_r4;
    void *var_r9;

    var_r4 = arg0;
    if (M2C_FIELD(var_r4, u8 *, 0x1446C) == 0) {
        return;
    }
    var_r9 = var_r4 + 0x18;
    var_r8 = 0;
    do {
        func_0203cac8(var_r9, 0x1000);
        func_0203cab4(var_r9, M2C_FIELD(var_r4, s32 *, 0x98));
        func_0203d4b4(data_02107ca0, var_r9);
        var_r8 += 1;
        var_r9 += 0x94;
        var_r4 += 0x94;
    } while (var_r8 < 0x231);
}
