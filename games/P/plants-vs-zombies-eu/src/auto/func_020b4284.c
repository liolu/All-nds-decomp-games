/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_020105e8();                                /* extern */
s32 func_020c6384();                                /* extern */
s32 func_020c6394();                                /* extern */
s32 func_020c6d9c();                                /* extern */
M2C_UNK func_020c845c();                         /* extern */
s32 func_020c88a4();                                /* extern */
extern s32 data_02109ee8;
extern s32 data_021df3d0;

void func_020b4284(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r5;
    u32 temp_r0_2;

    func_020c845c(arg2);
    if (arg2 == 0) {
        return;
    }
    var_r5 = 0;
    if ((M2C_FIELD(arg0, u8 *, 0x558) == 0) && (M2C_FIELD(arg0, u8 *, 0x550) != 0) && (M2C_FIELD(arg0, s32 *, 0x54C) == -1) &&
        ((func_020c6394() == 5) || (func_020c6d9c() != 0)) && (data_021df3d0 & 1)) {
        if (data_021df3d0 & 8) {
            var_r5 = 1;
        }
        temp_r7 = func_020c6384();
        if ((func_020c6d9c() == 0) && (temp_r7 == 1)) {
            var_r5 = 1;
        }
        if ((func_020c6d9c() != 0) && (func_020105e8() != 1)) {
            var_r5 = 1;
        }
    }
    temp_r0 = func_020c88a4();
    if (var_r5 != 0) {
        data_02109ee8                 = 1;
        temp_r0_2                     = M2C_FIELD(arg0, u32 *, 0x554) + 1;
        M2C_FIELD(arg0, u32 *, 0x554) = temp_r0_2;
        if (temp_r0 == 5) {
            if (temp_r0_2 >= 0x96U) {
                M2C_FIELD(arg0, u8 *, 0x558) = 1U;
            }
            return;
        }
        if ((s32) temp_r0_2 >= 0x12C) {
            M2C_FIELD(arg0, u8 *, 0x558) = 1U;
        }
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x554) = 0U;
}
