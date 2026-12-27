#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */

void func_02080a98(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x22) == 0) {
        return;
    }
    var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x20) <= 0) {
        return;
    }
    do {
        func_0202a014(arg1, var_r4);
        var_r5 += 1;
        var_r4 += 0x94;
    } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x20));
}
