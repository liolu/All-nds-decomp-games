#include "m2c.h"

M2C_UNK func_0204800c();              /* extern */
extern s32 data_020f57c0;

void func_02046c40(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = data_020f57c0 + 0x95C0;
    do {
        if (M2C_FIELD(var_r5, u8 *, 0x40) != 0) {
            M2C_FIELD(arg0, u32 *, 0x168) = var_r4;
            func_0204800c(arg0, var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x4C;
    } while (var_r4 < 0xFEU);
}
