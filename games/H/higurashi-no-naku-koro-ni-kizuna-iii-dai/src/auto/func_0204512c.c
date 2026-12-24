#include "m2c.h"
s32 func_0200e80c();
s32 func_020459ac();
void func_02045a4c();
s32 func_020423e8();
void func_020450f4();
s32 func_0204512c(s32 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s8 *temp_r0_3;
    s32 temp_r1_2;
    s32 var_r2;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r0;
    u32 temp_r9;
    s32 temp_r1;
    u32 temp_r4;
    s32 temp_r5;

    temp_r5 = (arg3 + 7) & ~7;
    temp_r4 = (u32) (arg3 + arg4);
    func_0200e80c(temp_r5, 0, 0x58);
    temp_r1 = (temp_r5 + 0x5F) & ~7;
    temp_r9 = (u32) (temp_r1 + 0x34);
    if (temp_r9 > temp_r4) {
        return (s32) (0);
    }
    temp_r0                      = func_020459ac(arg0, temp_r1, 0x34);
    M2C_FIELD(temp_r5, s32 *, 4) = temp_r0;
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    temp_r2 = (temp_r9 + 7) & ~7;
    if ((u32) (temp_r2 + 0x1250) > temp_r4) {
        func_02045a4c(temp_r0);
        return (s32) (0);
    }
    temp_r0_2                    = func_020423e8(temp_r2, 0x1250);
    M2C_FIELD(temp_r5, s32 *, 0) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_02045a4c(M2C_FIELD(temp_r5, s32 *, 4));
        return (s32) (0);
    }
    M2C_FIELD(temp_r5, s8 *, 0xA)   = (s8) (arg1);
    M2C_FIELD(temp_r5, s32 *, 0x10) = arg0;
    var_r2                          = 0;
    if ((s32) arg1 > 0) {
        do {
            temp_r1_2 = ((s32 *) arg2)[var_r2];
            ((struct {
                u8 p[0x14];
                s32 e[1];
            } *) (temp_r5))
                ->e[var_r2] = temp_r1_2;
            var_r2 += 1;
        } while (var_r2 < (s32) arg1);
    }
    M2C_FIELD(temp_r5, s8 *, 9) = (s8) (0);
    func_020450f4(temp_r5);
    M2C_FIELD(temp_r5, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x54) = 0;
    M2C_FIELD(temp_r5, s8 *, 8)     = (s8) (1);
    return (s32) (temp_r5);
}
