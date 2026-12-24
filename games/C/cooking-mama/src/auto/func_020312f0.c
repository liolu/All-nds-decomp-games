/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202b024();
s32 func_0202b014();
extern u16 data_0210b1cc;
extern M2C_UNK data_0210b2d8;
extern M2C_UNK data_0210b340;
extern M2C_UNK data_0210b3a8;

void func_020312f0(void) {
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

    temp_r0                             = func_0202b024(1, &data_0210b340, 1, -1, 1);
    M2C_FIELD(&data_0210b1cc, s32 *, 0) = temp_r0;
    func_0202b014(temp_r0, 0x80, -0x32, 3);
    M2C_FIELD(M2C_FIELD(&data_0210b1cc, s32 *, 0), s16 *, 0xC) = 0x800;
    temp_r0_2                                                  = func_0202b024(1, &data_0210b3a8, 6, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xD0)                     = temp_r0_2;
    func_0202b014(temp_r0_2, 0x81, 0x47, 0xA);
    temp_r0_3                           = func_0202b024(1, &data_0210b3a8, 7, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 4) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x81, 0x47, 9);
    var_r10 = 0;
    do {
        temp_r9                                                = var_r10 + 0x2E;
        *((M2C_UNK *) ((s8 *) &data_0210b1cc + (temp_r9 * 4))) = func_0202b024(1, &data_0210b2d8, -1, 6, 0);
        func_0202b014(*((M2C_UNK *) ((s8 *) &data_0210b1cc + (temp_r9 * 4))), -0x32, 0x47, 1);
        var_r10 += 1;
    } while (var_r10 < 6);
    temp_r0_4                               = func_0202b024(1, &data_0210b3a8, 3, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0x100) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x80, -0x32, (s32) (s16) (M2C_FIELD(M2C_FIELD(&data_0210b1cc, s32 *, 0), s16 *, 0xA) - 1));
    temp_r0_5                              = func_0202b024(1, &data_0210b2d8, 1, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xF8) = temp_r0_5;
    func_0202b014(temp_r0_5, 0xB4, 0xB3, 3);
    temp_r0_6                              = func_0202b024(1, &data_0210b2d8, 0, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xFC) = temp_r0_6;
    func_0202b014(temp_r0_6, 0x98, 0xB4, 2);
    temp_r0_7                               = func_0202b024(1, &data_0210b2d8, 9, -1, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0x108) = temp_r0_7;
    func_0202b014(temp_r0_7, -0x32, 0x9F, 1);
    temp_r0_8                              = func_0202b024(1, &data_0210b2d8, -1, 8, 0x10);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xD4) = temp_r0_8;
    func_0202b014(temp_r0_8, 0x74, 0x77, 2);
    temp_r0_9                              = func_0202b024(1, &data_0210b2d8, -1, 8, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xD8) = temp_r0_9;
    func_0202b014(temp_r0_9, 0x8E, 0x77, 2);
    temp_r0_10                             = func_0202b024(1, &data_0210b2d8, -1, 0xB, 0x10);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xDC) = temp_r0_10;
    func_0202b014(temp_r0_10, 0x60, 0x63, 0xC);
    temp_r0_11                             = func_0202b024(1, &data_0210b2d8, -1, 0xB, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xE0) = temp_r0_11;
    func_0202b014(temp_r0_11, 0xA2, 0x63, 0xC);
    temp_r0_12                             = func_0202b024(1, &data_0210b2d8, -1, 8, 0x10);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xE4) = temp_r0_12;
    func_0202b014(temp_r0_12, 0x74, 0x54, 0xC);
    temp_r0_13                             = func_0202b024(1, &data_0210b2d8, -1, 0xB, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xE8) = temp_r0_13;
    func_0202b014(temp_r0_13, 0x8E, 0x54, 0xC);
    temp_r0_14                             = func_0202b024(1, &data_0210b2d8, -1, 0xD, 0x10);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xEC) = temp_r0_14;
    func_0202b014(temp_r0_14, 0x74, 0x6C, 0xC);
    temp_r0_15                             = func_0202b024(1, &data_0210b2d8, -1, 0xD, 0);
    M2C_FIELD(&data_0210b1cc, s32 *, 0xF0) = temp_r0_15;
    func_0202b014(temp_r0_15, 0x8E, 0x6C, 0xC);
}
