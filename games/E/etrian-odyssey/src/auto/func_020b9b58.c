#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */
M2C_UNK func_0204c1a4();                            /* extern */
M2C_UNK func_02059958();                            /* extern */

void func_020b9b58(void *arg0) {
    s32 var_r5_2;
    s32 var_r6;
    u32 var_r5;
    void *var_r6_2;
    void *var_r7;

    var_r6 = 0;
    var_r7 = arg0 + 0x10;
    do {
        if (M2C_FIELD(var_r7, s32 *, 0xC) != 0) {
            func_0204c1a4();
            M2C_FIELD(var_r7, s32 *, 0xC) = 0;
        }
        var_r6 += 1;
        var_r7 += 0x18;
    } while (var_r6 < 2);
    for (var_r5 = 0; var_r5 < (u32) M2C_FIELD(arg0, u32 *, 0x40); var_r5 += 1) {
        func_02019a50();
    }
    var_r5_2                     = 0;
    M2C_FIELD(arg0, u32 *, 0x40) = 0U;
    var_r6_2                     = arg0 + 0x10;
    do {
        if (M2C_FIELD(var_r6_2, s32 *, 0x10) != 0) {
            func_02059958();
            M2C_FIELD(var_r6_2, s32 *, 0x10) = 0;
        }
        var_r5_2 += 1;
        var_r6_2 += 0x18;
    } while (var_r5_2 < 2);
}
