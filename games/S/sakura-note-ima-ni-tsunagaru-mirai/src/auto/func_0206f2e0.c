#include "m2c.h"

s32 func_0202d694();                         /* extern */
void *func_020347c0();                /* extern */
M2C_UNK func_0203680c();                            /* extern */
M2C_UNK func_02039c34(); /* extern */
s32 func_0206ef58();                                /* extern */
extern M2C_UNK data_021ba59c;

s32 func_0206f2e0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r9;
    void *temp_r0_3;

    temp_r0 = func_0206ef58();
    if (temp_r0 != -1) {
        var_r9 = arg4;
        if (var_r9 == 0) {
            var_r9 = 0x82180;
        }
        if (arg0 == 2) {
            var_r9 |= 1;
        }
        temp_r0_2 = func_0202d694(0x278);
        if (temp_r0_2 != 0) {
            func_0203680c();
        }
        if (temp_r0_2 != 0) {
            temp_r0_3                      = func_020347c0(&data_021ba59c, temp_r0);
            M2C_FIELD(temp_r0_3, s32 *, 0) = temp_r0_2;
            M2C_FIELD(temp_r0_3, s32 *, 4) = 0;
            func_02039c34(temp_r0_2, arg3, arg1, arg2, var_r9);
        }
    }
    return temp_r0;
}
