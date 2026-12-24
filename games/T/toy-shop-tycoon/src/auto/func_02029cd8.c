/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_020271bc();
s32 func_02027174();
void *func_02029cd8(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2;
    u32 var_r2;

    M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 4);
    temp_r0                  = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        temp_r2 = M2C_FIELD(arg1, s32 *, 8);
        temp_r1 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r1 != temp_r2) {
            func_020271bc(temp_r0, temp_r1, temp_r2);
            temp_r0_2                   = M2C_FIELD(arg1, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 8)   = temp_r0_2;
            M2C_FIELD(arg0, s32 *, 0xC) = func_02027174(temp_r0_2, (s32) M2C_FIELD(arg0, u8 *, 4));
        }
    } else {
        temp_r0_3                   = M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8)   = temp_r0_3;
        M2C_FIELD(arg0, s32 *, 0xC) = func_02027174(temp_r0_3, (s32) M2C_FIELD(arg0, u8 *, 4));
    }
    var_r2 = 0;
    while (var_r2 < (u32) M2C_FIELD(arg0, s32 *, 8)) {
        *(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xC) + var_r2) = *(u8 *) ((s8 *) M2C_FIELD(arg1, s32 *, 0xC) + var_r2);
        var_r2 += 1;
    }
    return arg0;
}
