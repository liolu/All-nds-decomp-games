/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020db528(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7, u8 arg8, s32 arg9,
                        u8 arg10) {
    s32 temp_ip;
    s32 temp_lr;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    u8 var_r4;

    temp_ip = arg1 - 1;
    temp_r1 = arg0 + 0x2128;
    temp_lr = *(s32 *) (temp_r1 + (temp_ip * 8));
    if (temp_lr >= 0x10) {
        return 0;
    }
    temp_r0                         = (temp_lr * 0x4C) + ((temp_ip * 0x980) + (arg0 + 0xE28));
    M2C_FIELD(temp_r0, s8 *, 0x30)  = 0x1D;
    M2C_FIELD(temp_r0, s32 *, 0x44) = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg5;
    M2C_FIELD(temp_r0, s32 *, 0x40) = arg6;
    M2C_FIELD(temp_r0, u8 *, 0x36)  = arg8;
    M2C_FIELD(temp_r0, u8 *, 0x37)  = arg7;
    M2C_FIELD(temp_r0, s32 *, 0x48) = arg9;
    if (arg5 != 0) {
        var_r4 = arg10;
    } else {
        var_r4 = 0;
    }
    M2C_FIELD(temp_r0, u8 *, 0x38)  = var_r4;
    M2C_FIELD(temp_r0, s32 *, 0)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 4)    = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(temp_r0, s32 *, 0xC)  = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg3, s32 *, 8);
    temp_r2                         = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (M2C_FIELD(temp_r0, s32 *, 4) == temp_r2) {
        M2C_FIELD(temp_r0, s32 *, 0x10) -= 0x10;
    }
    *(s32 *) (temp_r1 + (temp_ip * 8)) = temp_lr + 1;
    return 1;
}
