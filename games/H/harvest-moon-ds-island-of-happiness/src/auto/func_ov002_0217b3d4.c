#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
s32 func_0203cd90(); /* extern */
s32 func_02058078();                        /* extern */
s32 func_02068b58(); /* extern */
s32 func_ov002_0218bbc0();                       /* extern */
extern M2C_UNK data_ov002_021a208c;
extern M2C_UNK data_ov002_021a20a0;

void *func_ov002_0217b3d4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r7_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a20a0;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = func_02068b58(0, 0x80, 0x6C, 0x100, 0xA8);
    temp_r0                        = func_ov002_0218bbc0(M2C_FIELD(arg0, s32 *, 4));
    temp_r5                        = M2C_FIELD(&data_ov002_021a208c, s32 *, 4);
    temp_r7                        = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a208c, s32 *, 0));
    temp_r0_2                      = func_0203cd90(temp_r7, func_02058078(temp_r0, temp_r5), 0x80, 0x6C, 0x100, 0xA8,
                                                   M2C_FIELD(&data_ov002_021a208c, s32 *, 0), temp_r5, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC)    = temp_r0_2;
    func_0203caa8(temp_r0_2, 1);
    temp_r5_2                    = M2C_FIELD(&data_ov002_021a208c, s32 *, 4);
    temp_r7_2                    = func_02058078(temp_r0, M2C_FIELD(&data_ov002_021a208c, s32 *, 8));
    temp_r0_3                    = func_0203cc68(temp_r7_2, func_02058078(temp_r0, temp_r5_2), 0x80, 0xA0,
                                                 M2C_FIELD(&data_ov002_021a208c, s32 *, 8), temp_r5_2, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_3;
    func_0203caa8(temp_r0_3, 2);
    return arg0;
}
