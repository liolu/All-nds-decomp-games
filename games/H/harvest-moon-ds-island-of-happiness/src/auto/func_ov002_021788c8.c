#include "m2c.h"

s32 func_0203cc68(); /* extern */
s32 func_0203e6c0(); /* extern */
s32 func_02058078();                        /* extern */
s32 func_ov002_0218bbc0();                          /* extern */
extern M2C_UNK data_ov002_021a1890;

void func_ov002_021788c8(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r8;
    s32 temp_r9;

    temp_r0                      = func_ov002_0218bbc0();
    temp_r6                      = M2C_FIELD(&data_ov002_021a1890, s32 *, 8);
    temp_r4                      = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a1890, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x28) = func_0203cc68(temp_r4, func_02058078(temp_r0, temp_r6), 0, 0,
                                                 M2C_FIELD(&data_ov002_021a1890, s32 *, 0), temp_r6, 0, 0);
    temp_r6_2                    = M2C_FIELD(&data_ov002_021a1890, s32 *, 8);
    temp_r4_2                    = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a1890, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0203cc68(temp_r4_2, func_02058078(temp_r0, temp_r6_2), 0, 0,
                                                 M2C_FIELD(&data_ov002_021a1890, s32 *, 4), temp_r6_2, 0, 0);
    temp_r6_3                    = M2C_FIELD(&data_ov002_021a1890, s32 *, 0x18);
    temp_r4_3                    = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a1890, s32 *, 0xC));
    temp_r9                      = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a1890, s32 *, 0x10));
    temp_r8                      = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a1890, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x30) = func_0203e6c0(
        temp_r4_3, temp_r9, temp_r8, func_02058078(temp_r0, temp_r6_3), M2C_FIELD(&data_ov002_021a1890, s32 *, 0xC),
        M2C_FIELD(&data_ov002_021a1890, s32 *, 0x10), M2C_FIELD(&data_ov002_021a1890, s32 *, 0x14), temp_r6_3, 0, 0);
}
