#include "m2c.h"

M2C_UNK func_0203e474();                /* extern */
M2C_UNK func_0203e4dc();                /* extern */
s32 func_0203e6c0(); /* extern */
s32 func_02058078();              /* extern */
extern M2C_UNK data_ov002_021a1978;
extern M2C_UNK data_ov002_021a1990;
extern M2C_UNK data_ov002_021a19e4;
extern M2C_UNK data_ov002_021a19f8;
extern M2C_UNK data_ov002_021a1a0c;
extern M2C_UNK data_ov002_021a1a20;
extern M2C_UNK data_ov002_021a1a34;
extern M2C_UNK data_ov002_021a1a48;
extern M2C_UNK data_ov002_021a1a5c;
extern M2C_UNK data_ov002_021a1a70;
extern M2C_UNK data_ov002_021a1a84;
extern M2C_UNK data_ov002_021a1a98;
extern M2C_UNK data_ov002_021a1aa8;
extern M2C_UNK data_ov002_021a1abc;
extern M2C_UNK data_ov002_021a1ad0;
extern M2C_UNK data_ov002_021a1ae4;
extern M2C_UNK data_ov002_021a1af4;
extern M2C_UNK data_ov002_021a1b08;
extern M2C_UNK data_ov002_021a1b1c;
extern M2C_UNK data_ov002_021a1b34;
extern M2C_UNK data_ov002_021a1b48;
extern M2C_UNK data_ov002_021a1b60;
extern M2C_UNK data_ov002_021a1b78;
extern M2C_UNK data_ov002_021a1b90;
extern M2C_UNK data_ov002_021a1ba4;
extern M2C_UNK data_ov002_021a1bbc;
extern M2C_UNK data_ov002_021a1bd4;
extern M2C_UNK data_ov002_021a1be8;
extern M2C_UNK data_ov002_021a1bfc;
extern M2C_UNK data_ov002_021a1c10;
extern M2C_UNK data_ov002_021a1c24;
extern M2C_UNK data_ov002_021a1c38;
extern M2C_UNK data_ov002_021a1c4c;
extern M2C_UNK data_ov002_021a1c60;

void *func_ov002_02179034(void *arg0, u32 arg1, M2C_UNK arg2) {
    M2C_UNK *temp_r5_2;
    M2C_UNK var_r4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r5;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_4;
    s32 temp_r8_5;
    s32 temp_r9;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a1990;
    var_r4                         = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u8 *, 4)  = 0x10U;
            temp_r8                   = func_02058078(arg2, &data_ov002_021a19e4);
            temp_r5                   = func_02058078(arg2, &data_ov002_021a19f8);
            temp_r4                   = func_02058078(arg2, &data_ov002_021a1a0c);
            M2C_FIELD(arg0, s32 *, 8) = func_0203e6c0(temp_r8, temp_r5, temp_r4, func_02058078(arg2, &data_ov002_021a1a20),
                                                      &data_ov002_021a1a34, &data_ov002_021a1a48, &data_ov002_021a1a5c,
                                                      &data_ov002_021a1a70, 0x80, (s32) M2C_FIELD(arg0, u8 *, 4));
            var_r4                    = 6;
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 4) = 0x20U;
            temp_r5_2                = M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 0xC);
            temp_r4_2                = func_02058078(arg2, M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 0));
            temp_r9                  = func_02058078(arg2, M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 4));
            temp_r8_2                = func_02058078(arg2, M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 8));
            M2C_FIELD(arg0, s32 *, 8) =
                func_0203e6c0(temp_r4_2, temp_r9, temp_r8_2, func_02058078(arg2, temp_r5_2),
                              M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 0), M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 4),
                              M2C_FIELD(&data_ov002_021a1978, M2C_UNK **, 8), temp_r5_2, 0x80, (s32) M2C_FIELD(arg0, u8 *, 4));
            var_r4 = 4;
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 4)  = 0x18U;
            temp_r8_3                 = func_02058078(arg2, &data_ov002_021a1a84);
            temp_r5_3                 = func_02058078(arg2, &data_ov002_021a1a98);
            temp_r4_3                 = func_02058078(arg2, &data_ov002_021a1aa8);
            M2C_FIELD(arg0, s32 *, 8) = func_0203e6c0(
                temp_r8_3, temp_r5_3, temp_r4_3, func_02058078(arg2, &data_ov002_021a1abc), &data_ov002_021a1ad0,
                &data_ov002_021a1ae4, &data_ov002_021a1af4, &data_ov002_021a1b08, 0x70, (s32) M2C_FIELD(arg0, u8 *, 4));
            var_r4 = 4;
            break;
        case 3:
            M2C_FIELD(arg0, u8 *, 4)  = 0x10U;
            temp_r8_4                 = func_02058078(arg2, &data_ov002_021a1b1c);
            temp_r5_4                 = func_02058078(arg2, &data_ov002_021a1b34);
            temp_r4_4                 = func_02058078(arg2, &data_ov002_021a1b48);
            M2C_FIELD(arg0, s32 *, 8) = func_0203e6c0(
                temp_r8_4, temp_r5_4, temp_r4_4, func_02058078(arg2, &data_ov002_021a1b60), &data_ov002_021a1b78,
                &data_ov002_021a1b90, &data_ov002_021a1ba4, &data_ov002_021a1bbc, 0x7F, (s32) M2C_FIELD(arg0, u8 *, 4));
            var_r4 = 5;
            break;
        case 4:
            M2C_FIELD(arg0, u8 *, 4)  = 0x18U;
            temp_r8_5                 = func_02058078(arg2, &data_ov002_021a1bd4);
            temp_r5_5                 = func_02058078(arg2, &data_ov002_021a1be8);
            temp_r4_5                 = func_02058078(arg2, &data_ov002_021a1bfc);
            M2C_FIELD(arg0, s32 *, 8) = func_0203e6c0(
                temp_r8_5, temp_r5_5, temp_r4_5, func_02058078(arg2, &data_ov002_021a1c10), &data_ov002_021a1c24,
                &data_ov002_021a1c38, &data_ov002_021a1c4c, &data_ov002_021a1c60, 0x70, (s32) M2C_FIELD(arg0, u8 *, 4));
            var_r4 = 4;
            break;
    }
    func_0203e474(M2C_FIELD(arg0, s32 *, 8), 0);
    func_0203e4dc(M2C_FIELD(arg0, s32 *, 8), var_r4);
    return arg0;
}
