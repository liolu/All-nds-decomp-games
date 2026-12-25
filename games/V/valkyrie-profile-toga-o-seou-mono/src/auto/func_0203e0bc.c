/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0203be40();
s32 func_0203be50();
s32 func_0203be6c();
void func_0203bdb8();
void func_0203bdc0();
void func_0203bdc8();
void func_0203bd9c();
void func_0203bf3c();
M2C_UNK func_0203a84c();                   /* extern */
extern M2C_UNK data_0209a1d0;

void func_0203e0bc(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;
    void **temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r1;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, void ***, 0x14);
    temp_r6 = func_0203be40(temp_r4);
    temp_r7 = func_0203be50(temp_r4);
    temp_r8 = func_0203be6c(temp_r4);
    if (((u32) (u8) (s8) (M2C_FIELD(arg0, s8 *, 2) - 2) <= 1U) && (M2C_FIELD(arg0, s8 *, 0x6C) == 0)) {
        func_0203bdb8(M2C_FIELD(arg0, s32 *, 4), -1);
        return;
    }
    M2C_FIELD(*temp_r5, M2C_UNK(**)(void **, M2C_UNK, s32, M2C_UNK *), 0x18)(temp_r5, 1, M2C_FIELD(arg0, s32 *, 0x50), sp0);
    if (M2C_FIELD(sp0, s32 *, 4) < (s32) M2C_FIELD(arg0, s32 *, 0x50)) {
        func_0203a84c(&data_0209a1d0);
    }
    M2C_FIELD(*temp_r5, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *), 0x20)(temp_r5, 0, sp0);
    func_0203bdc0(temp_r4, 0);
    temp_r1                      = temp_r8 - temp_r6;
    M2C_FIELD(arg0, s32 *, 0x90) = temp_r1;
    func_0203bdb8(temp_r4, temp_r1);
    func_0203bdc8(temp_r4, temp_r7);
    func_0203bd9c(temp_r4, temp_r6);
    if (M2C_FIELD(arg0, s8 *, 2) == 2) {
        M2C_FIELD(*temp_r5, M2C_UNK(**)(void **), 0x14)(temp_r5);
        M2C_FIELD(*temp_r5, M2C_UNK(**)(void **, M2C_UNK, s32, M2C_UNK *), 0x18)(temp_r5, 1, temp_r7, sp0);
        M2C_FIELD(*temp_r5, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK *), 0x20)(temp_r5, 0, sp0);
    }
    func_0203bf3c(temp_r4);
    M2C_FIELD(arg0, s32 *, 0x4C) += 1;
}
