/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020194b8();
s32 func_020197fc();
s32 func_0202f7e0();
void func_02018efc();
void func_020191f0(void) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r1;
    s32 temp_r4_2;
    s32 temp_r0;

    temp_r4 = func_020194b8() + 1;
    temp_r6 = func_020197fc();
    temp_r5 = func_0202f7e0();
    if (M2C_FIELD(temp_r6, s16 *, 0x16) != 1) {
        return;
    }
    temp_r1 = temp_r5 + (M2C_FIELD(temp_r6, s32 *, 0) * 2);
    if (M2C_FIELD(temp_r1, u8 *, 0xC) == 0) {
        M2C_FIELD(temp_r1, u8 *, 0xC)                                        = temp_r4;
        M2C_FIELD((temp_r5 + (M2C_FIELD(temp_r6, s32 *, 0) * 2)), s8 *, 0xD) = -1;
    }
    temp_r4_2 = func_020194b8() + 1;
    temp_r0   = M2C_FIELD(M2C_FIELD(temp_r6, void **, 0x24), s8 *, 0x10);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD((temp_r5 + (temp_r0 * 2)), u8 *, 0xC) != 0) {
        return;
    }
    func_02018efc(temp_r0);
    M2C_FIELD((temp_r5 + (M2C_FIELD(M2C_FIELD(temp_r6, void **, 0x24), s8 *, 0x10) * 2)), s8 *, 0xC) = temp_r4_2;
    M2C_FIELD((temp_r5 + (M2C_FIELD(M2C_FIELD(temp_r6, void **, 0x24), s8 *, 0x10) * 2)), s8 *, 0xD) = -1;
}
