/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202df58();
s32 func_0201f4a0();
s32 func_0201f4ec();
void func_0202de6c();
s32 func_02019544();
extern s16 data_020d3320;

void func_02019a14(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    void *temp_r0_4;

    temp_r5 = func_020197fc();
    temp_r4 = func_0202df58(2);
    if (M2C_FIELD(temp_r5, void **, 0x28) == 0) {
        return;
    }
    if (M2C_FIELD(temp_r5, s16 *, 0x16) == 4) {
        M2C_FIELD(&data_020d3320, s32 *, 4) = 0;
        M2C_FIELD(&data_020d3320, s32 *, 0) = 0;
        temp_r6                             = func_0201f4a0(0xD);
        temp_r0                             = func_0201f4ec(0xD, temp_r4);
        M2C_FIELD(&data_020d3320, s32 *, 0) = temp_r0;
        func_0202de6c(*(M2C_UNK *) temp_r6, temp_r0, 0x800);
        temp_r6_2 = func_0201f4a0(0xE);
        M2C_FIELD(temp_r6_2, s32 *, 0x18) =
            (s32) M2C_FIELD((void *) func_02019544(M2C_FIELD(temp_r5, s32 *, 0x10)), s32 *, 0xC);
        temp_r0_2                           = func_0201f4ec(0xE, temp_r4);
        M2C_FIELD(&data_020d3320, s32 *, 4) = temp_r0_2;
        func_0202de6c(M2C_FIELD(temp_r6_2, s32 *, 0), temp_r0_2, 0x800);
        return;
    }
    M2C_FIELD(&data_020d3320, s32 *, 4) = 0;
    M2C_FIELD(&data_020d3320, s32 *, 0) = 0;
    temp_r6_3                           = func_0201f4a0(0xD);
    temp_r0_3                           = func_0201f4ec(0xD, temp_r4);
    M2C_FIELD(&data_020d3320, s32 *, 0) = temp_r0_3;
    func_0202de6c(*(M2C_UNK *) temp_r6_3, temp_r0_3, 0x800);
    temp_r0_4                           = (void *) func_0201f4a0(0xE);
    M2C_FIELD(temp_r0_4, s32 *, 0x18)   = (s32) M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x28), s32 *, 0x14);
    temp_r0_5                           = func_0201f4ec(0xE, temp_r4);
    M2C_FIELD(&data_020d3320, s32 *, 4) = temp_r0_5;
    func_0202de6c(M2C_FIELD(temp_r0_4, s32 *, 0), temp_r0_5, 0x800);
}
