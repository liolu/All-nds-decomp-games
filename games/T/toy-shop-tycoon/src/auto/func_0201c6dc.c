/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
void func_020271bc();
s32 func_02027174();
s8 *func_0201c6dc(s8 *arg0, s8 *arg1) {
    u32 tmp_0;
    s32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r2;

    M2C_FIELD(arg0, u8 *, 4) = (u8) ((u8) M2C_FIELD(arg1, u8 *, 4));
    temp_r0                  = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        tmp_0 = M2C_FIELD(arg1, u32 *, 8);
        if (M2C_FIELD(arg0, u32 *, 8) != tmp_0) {
            func_020271bc(temp_r0);
            temp_r0_2                   = (u32) (M2C_FIELD(arg1, u32 *, 8));
            M2C_FIELD(arg0, u32 *, 8)   = (u32) (temp_r0_2);
            M2C_FIELD(arg0, s32 *, 0xC) = func_02027174(temp_r0_2 * 4, (s32) M2C_FIELD(arg0, u8 *, 4));
        }
    } else {
        temp_r0_3                   = (u32) (M2C_FIELD(arg1, u32 *, 8));
        M2C_FIELD(arg0, u32 *, 8)   = (u32) (temp_r0_3);
        M2C_FIELD(arg0, s32 *, 0xC) = func_02027174(temp_r0_3 * 4, (s32) M2C_FIELD(arg0, u8 *, 4));
    }
    var_r2 = (u32) (0);
    while (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 8)) {
        *(s32 *) (M2C_FIELD(arg0, s32 *, 0xC) + (var_r2 * 4)) = *(s32 *) (M2C_FIELD(arg1, s32 *, 0xC) + (var_r2 * 4));
        var_r2 += 1;
    }
    return (s8 *) (arg0);
}
