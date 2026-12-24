/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0202b014();
extern M2C_UNK data_020bb25c;
extern s16 data_02110da4;
extern s16 data_02110da8;
extern s16 data_02110dac;
extern M2C_UNK data_02110db0;
extern M2C_UNK data_02110de8;
extern M2C_UNK data_02110e50;
extern M2C_UNK data_02110eb8;

void func_02053080(void) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r4;

    temp_r4 = func_0202f368();
    temp_r0 = func_0202b024(1, &data_02110eb8, (s32) * ((s16 *) ((s8 *) &data_020bb25c + (data_02110da8 * 8))), -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0) = temp_r0;
    func_0202b014(temp_r0, 0x50, 0x7C, 0x14);
    if (data_02110da8 == 0) {
        temp_r0_2                              = func_0202b024(1, &data_02110de8, 0, -1, 0);
        M2C_FIELD(&data_02110db0, s32 *, 0x30) = temp_r0_2;
        func_0202b014(temp_r0_2, 0xE2, 0x5C, 0x14);
    }
    temp_r0_3                           = func_0202b024(1, &data_02110de8, 6, -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 8) = temp_r0_3;
    func_0202b014(temp_r0_3, 0x50, 0x7C, 0xD);
    temp_r0_4                              = func_0202b024(1, &data_02110de8, 9, -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x34) = temp_r0_4;
    func_0202b014(temp_r0_4, 0x50, 0x7C, 0x11);
    temp_r0_5                              = func_0202b024(1, &data_02110de8, 7, -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x1C) = temp_r0_5;
    func_0202b014(temp_r0_5, 0x50, (s32) (s16) (0x9D - (M2C_FIELD(temp_r4, s16 *, 0x26) * 2)), 0xA);
    temp_r0_6                             = func_0202b024(1, &data_02110de8, 8, -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0xC) = temp_r0_6;
    func_0202b014(temp_r0_6, 0x50, 0x9D, 0xE);
    temp_r0_7                              = func_0202b024(1, &data_02110de8, 0xD, -1, 0x80);
    M2C_FIELD(&data_02110db0, s32 *, 0x20) = temp_r0_7;
    if (data_02110da8 == 0) {
        func_0202b014(temp_r0_7, 0xE2, 0x5C, 0x12);
    } else {
        func_0202b014(temp_r0_7, 0xEC, 0x4C, 0x12);
    }
    temp_r0_8                              = func_0202b024(1, &data_02110de8, -1, 0, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x24) = temp_r0_8;
    func_0202b014(temp_r0_8, data_02110dac, data_02110da4, 0xC);
    temp_r0_9                              = func_0202b024(1, &data_02110e50, 0, -1, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x14) = temp_r0_9;
    func_0202b014(temp_r0_9, 0xE2, 0x89, 0xB);
    if (data_02110da8 != 0) {
        M2C_FIELD(&data_02110db0, s32 *, 0x10) = func_0202b024(1, &data_02110e50, 7, -1, 0);
    } else {
        M2C_FIELD(&data_02110db0, s32 *, 0x10) = func_0202b024(1, &data_02110e50, -1, 9, 0);
    }
    func_0202b014(M2C_FIELD(&data_02110db0, s32 *, 0x10), -0x14, 0, 0xF);
    temp_r0_10                             = func_0202b024(1, &data_02110e50, -1, 3, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x18) = temp_r0_10;
    func_0202b014(temp_r0_10, -0x14, 0x68, 0xB);
    temp_r0_11                             = func_0202b024(1, &data_02110e50, -1, 4, 0);
    M2C_FIELD(&data_02110db0, s32 *, 0x2C) = temp_r0_11;
    func_0202b014(temp_r0_11, -0x32, 0x68, 0xB);
}
