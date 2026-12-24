#include "m2c.h"

void *func_02036bdc();                              /* extern */
M2C_UNK func_02062054(M2C_UNK, M2C_UNK);            /* extern */

s32 func_02038760(void *arg0) {
    s32 var_r0;
    u32 temp_r4;
    u32 var_r1;
    u8 temp_r0;
    void *temp_r0_2;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x48);
    if ((u32) temp_r0 >= 0x46U) {
        return 0;
    }
    temp_r4 = temp_r0 + 1;
    if (temp_r4 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        var_r1 = 0;
    } else {
        func_02062054(0x1D, 1);
        temp_r0_2 = func_02036bdc();
        if (temp_r4 > 0x46U) {
            var_r1 = M2C_FIELD(temp_r0_2, s32 *, 0x114) + 1;
        } else {
            var_r1 = M2C_FIELD((temp_r0_2 + (temp_r4 * 4)), u32 *, -4);
        }
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x30) >= var_r1) {
        return 1;
    }
    return 0;
}
