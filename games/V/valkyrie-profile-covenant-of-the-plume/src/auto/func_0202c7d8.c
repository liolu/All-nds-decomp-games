/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202c658();
s32 func_0202c32c();
void func_0202c2f4();
s32 func_0202c5f4();
s32 func_0202c2b0();
s32 func_0202c5e4();
s32 func_0202c29c();
s32 func_0202c7d8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;
    u16 temp_r1;
    u16 temp_r9_2;
    u32 *temp_r0;
    u32 temp_r10;

    temp_r8 = func_0202c658(arg0, arg1);
    temp_r1 = (u16) func_0202c32c(arg1, arg4);
    if ((arg2 == M2C_FIELD(arg1, s32 *, 8)) && (temp_r1 == M2C_FIELD(arg1, u16 *, 0xE))) {
        M2C_FIELD(arg1, s32 *, 0x14) = arg3;
        M2C_FIELD(arg1, s8 *, 0xD)   = 2;
        M2C_FIELD(arg1, s8 *, 0xC)   = 1;
        func_0202c2f4(arg1);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + func_0202c5f4(arg1));
        return arg1;
    }
    temp_r9   = temp_r8 - arg2;
    temp_r8_2 = func_0202c2b0(temp_r9, arg4);
    temp_r9_2 = temp_r9 - temp_r8_2;
    temp_r10  = (temp_r8_2 - 0x1C) & ~7;
    if (temp_r10 < (u32) func_0202c5e4(arg1)) {
        M2C_FIELD(arg1, s32 *, 0x14) = arg3;
        M2C_FIELD(arg1, s8 *, 0xD)   = 2;
        M2C_FIELD(arg1, s8 *, 0xC)   = 1;
        func_0202c2f4(arg1);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + func_0202c5f4(arg1));
        return arg1;
    }
    M2C_FIELD(temp_r10, s16 *, 0xE)  = (s16) (temp_r8_2 - (temp_r10 + 0x1C));
    M2C_FIELD(temp_r10, s32 *, 8)    = arg2;
    M2C_FIELD(temp_r10, s8 *, 0xD)   = 2;
    M2C_FIELD(temp_r10, u32 **, 4)   = (u32 *) M2C_FIELD(arg1, u32 **, 4);
    M2C_FIELD(temp_r10, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r10, u16 *, 0x10) = temp_r9_2;
    M2C_FIELD(temp_r10, s32 *, 0x14) = arg3;
    M2C_FIELD(temp_r10, s8 *, 0xC)   = 1;
    func_0202c2f4(temp_r10);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + func_0202c5f4(temp_r10));
    temp_r0                     = M2C_FIELD(arg1, u32 **, 4);
    if (temp_r0 != 0) {
        *temp_r0 = temp_r10;
    }
    M2C_FIELD(arg1, u32 **, 4) = (u32 *) temp_r10;
    M2C_FIELD(arg1, s32 *, 8)  = (s32) (M2C_FIELD(arg1, s32 *, 8) - func_0202c5f4(temp_r10));
    if (func_0202c29c(temp_r10) == 1) {
        M2C_FIELD(arg0, u32 *, 0x14) = temp_r10;
    }
    return (s32) temp_r10;
}
