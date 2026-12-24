/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
void func_0206dd6c();
extern M2C_UNK data_0210ddc4;
extern M2C_UNK data_0210de50;
extern M2C_UNK data_0210deb8;
extern M2C_UNK data_0210df20;

void func_0203fac4(void) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r9;
    s32 var_r10;

    var_r10 = 0;
    do {
        temp_r9                                                = var_r10 + 0xB;
        *((M2C_UNK *) ((s8 *) &data_0210ddc4 + (temp_r9 * 4))) = func_0202b024(1, &data_0210de50, -1, 6, 0);
        func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210ddc4 + (temp_r9 * 4))), -0x32, 0x4C, 1);
        var_r10 += 1;
    } while (var_r10 < 0xA);
    temp_r0                                = func_0202b024(1, &data_0210de50, -1, 8, 0x10);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x64) = temp_r0;
    func_0202b014(temp_r0, 0xB5, 0x77, 2);
    temp_r0_2                              = func_0202b024(1, &data_0210de50, -1, 8, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x68) = temp_r0_2;
    func_0202b014(temp_r0_2, 0xCF, 0x77, 2);
    temp_r0_3                              = func_0202b024(1, &data_0210de50, -1, 0xB, 0x10);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x6C) = temp_r0_3;
    func_0202b014(temp_r0_3, 0xA1, 0x63, 0x16);
    temp_r0_4                              = func_0202b024(1, &data_0210de50, -1, 0xB, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x70) = temp_r0_4;
    func_0202b014(temp_r0_4, 0xE3, 0x63, 0x16);
    temp_r0_5                              = func_0202b024(1, &data_0210de50, -1, 8, 0x10);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x74) = temp_r0_5;
    func_0202b014(temp_r0_5, 0xB5, 0x54, 0x16);
    temp_r0_6                              = func_0202b024(1, &data_0210de50, -1, 0xB, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x78) = temp_r0_6;
    func_0202b014(temp_r0_6, 0xCF, 0x54, 0x16);
    temp_r0_7                              = func_0202b024(1, &data_0210de50, -1, 0xD, 0x10);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x7C) = temp_r0_7;
    func_0202b014(temp_r0_7, 0xB5, 0x6C, 0x16);
    temp_r0_8                              = func_0202b024(1, &data_0210de50, -1, 0xD, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x80) = temp_r0_8;
    func_0202b014(temp_r0_8, 0xCF, 0x6C, 0x16);
    temp_r0_9                              = func_0202b024(1, &data_0210deb8, 5, -1, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x84) = temp_r0_9;
    func_0202b014(temp_r0_9, 0x80, 0x60, 0x19);
    temp_r0_10                             = func_0202b024(1, &data_0210deb8, 4, -1, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x88) = temp_r0_10;
    func_0202b014(temp_r0_10, 0x80, 0x60, 0x16);
    temp_r0_11                             = func_0202b024(1, &data_0210deb8, 0, -1, 2);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x28) = temp_r0_11;
    func_0202b014(temp_r0_11, 0xC1, 0x4C, 0x14);
    temp_r0_12                             = func_0202b024(1, &data_0210deb8, 7, -1, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x54) = temp_r0_12;
    func_0202b014(temp_r0_12, 0xC1, 0x11, 0x14);
    temp_r0_13                             = func_0202b024(1, &data_0210deb8, 6, -1, 0);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x5C) = temp_r0_13;
    func_0202b014(temp_r0_13, 0xC1, 0x11, 0x12);
    temp_r0_14                             = func_0202b024(1, &data_0210deb8, 3, -1, 9);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x58) = temp_r0_14;
    func_0202b014(temp_r0_14, 0xC1, 0x4C, 0x12);
    M2C_FIELD(M2C_FIELD(&data_0210ddc4, s32 *, 0x58), s16 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_0210ddc4, s32 *, 0x58), s16 *, 0xE) = 0;
    temp_r0_15                                                    = func_0202b024(1, &data_0210df20, 1, -1, 2);
    M2C_FIELD(&data_0210ddc4, s32 *, 0x60)                        = temp_r0_15;
    func_0202b014(temp_r0_15, (s32) M2C_FIELD(M2C_FIELD(&data_0210ddc4, s32 *, 0x28), s16 *, 6),
                  (s32) M2C_FIELD(M2C_FIELD(&data_0210ddc4, s32 *, 0x28), s16 *, 8),
                  (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_0210ddc4, s32 *, 0x28), s16 *, 0xA) - 1));
    func_0206dd6c(0xC1, 0x14);
}
