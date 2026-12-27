#include "m2c.h"

M2C_UNK func_ov002_021b1a54();          /* extern */

void func_ov002_021b1298(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x20) <= 0) {
        return;
    }
    do {
        func_ov002_021b1a54(var_r4, arg1);
        var_r5 += 1;
        var_r4 += 0x30;
    } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x20));
}
