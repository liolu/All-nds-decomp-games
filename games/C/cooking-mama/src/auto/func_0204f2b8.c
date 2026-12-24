/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02019b4c();
s32 func_0202b024();
s32 func_0202b014();
extern M2C_UNK data_0211031c;
extern M2C_UNK data_021104b0;
extern M2C_UNK data_02110580;

void func_0204f2b8(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    func_02019b4c(&data_02110580);
    temp_r0                                = func_0202b024(4, &data_021104b0, 0, -1, 0);
    M2C_FIELD(&data_0211031c, s32 *, 0x44) = temp_r0;
    func_0202b014(temp_r0, 0x80, 0x60, 2);
    temp_r0_2                              = func_0202b024(4, &data_021104b0, 1, -1, 0);
    M2C_FIELD(&data_0211031c, s32 *, 0x70) = temp_r0_2;
    func_0202b014(temp_r0_2, 0x80, 0x78, 1);
    temp_r0_3                              = func_0202b024(4, &data_021104b0, -1, 0, 0);
    M2C_FIELD(&data_0211031c, s32 *, 0x74) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x10, 0xB4, 0);
    temp_r0_4                              = func_0202b024(4, &data_021104b0, 0x1C, -1, 0);
    M2C_FIELD(&data_0211031c, s32 *, 0x90) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x80, 0x60, 1);
}
