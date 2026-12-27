#include "m2c.h"

M2C_UNK func_ov004_0216d960();                   /* extern */
M2C_UNK func_ov004_0216d9c8();                   /* extern */
M2C_UNK func_ov004_0216da54();                   /* extern */

void func_ov004_0216d878(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov004_0216d9c8(M2C_FIELD(arg0, s32 *, 0x8C) + var_r5);
        func_ov004_0216d960(M2C_FIELD(arg0, s32 *, 0x8C) + var_r5);
        func_ov004_0216da54(M2C_FIELD(arg0, s32 *, 0x8C) + var_r5);
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 0xA);
}
