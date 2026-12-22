#include "m2c.h"

M2C_UNK func_0207eb04();            /* extern */

void func_0207efa0(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u16 var_r5;

    var_r5 = 0;
    do {
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) + 1;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
        if (temp_r1 == M2C_FIELD(arg0, s32 *, 0)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            temp_r1_2                    = M2C_FIELD(arg0, s32 *, 0x14) + 1;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r1_2;
            if (temp_r1_2 == M2C_FIELD(arg0, s32 *, 4)) {
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
            }
        }
        func_0207eb04(arg0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
        var_r5 += 1;
    } while ((u32) var_r5 < 4U);
}
