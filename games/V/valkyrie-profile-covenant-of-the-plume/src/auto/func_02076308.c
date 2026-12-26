/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020641a8();
s32 func_0201f7ec();
void func_0204e454();
s32 func_0204e3a0();                             /* extern */

s32 func_02076308(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 var_r1;
    s32 temp_r9;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r7;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    var_r1  = arg1;
    temp_r9 = var_r1;
    if (((u32) (M2C_FIELD(arg0, u8 *, 0x75) << 0x1F) >> 0x1F) != 0) {
        return 0;
    }
    var_r4 = 1;
    var_r5 = 0xC;
    var_r6 = 0x23;
    if (arg3 != 0) {
        var_r6 = 0x2320;
        var_r4 = 1;
        var_r4 = var_r4 | (0x100);
        var_r5 += 4;
    }
    if ((u8) arg4 != 0) {
        var_r4 |= 0x8000;
        var_r5 += 4;
        var_r6 = (var_r6 << 8) | 0x22;
    }
    switch (arg2) {                                 /* irregular */
        case 1:
            var_r1 = 4;
            break;
        case 0:
            var_r1 = 3;
            break;
    }
    temp_r7 = temp_r9 * var_r1;
    if (func_020641a8(arg0, (var_r5 * temp_r7) + 0xC, 0) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x3F)  = (s8) arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x38) = var_r6;
    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) temp_r9;
    M2C_FIELD(arg0, s8 *, 0x3E)  = var_r5;
    temp_r0                      = func_0201f7ec(temp_r7, 8, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    if (temp_r0 == 0) {
        if (temp_r0 != 0) {
            func_0204e454(temp_r0);
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r0_2 != 0) {
            func_0204e454(temp_r0_2);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        return 0;
    }
    temp_r0_3                    = func_0204e3a0(temp_r9 * 2);
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_3;
    if (temp_r0_3 == 0) {
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_r0_4 != 0) {
            func_0204e454(temp_r0_4);
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (temp_r0_5 != 0) {
            func_0204e454(temp_r0_5);
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x48);
        if (temp_r0_6 != 0) {
            func_0204e454(temp_r0_6);
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0x75) = (u8) ((M2C_FIELD(arg0, u8 *, 0x75) & ~1) | 1);
    return 1;
}
