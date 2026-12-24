/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov016_02221d8c();                 /* extern */
s32 func_ov016_02222408();                    /* extern */
s32 func_ov016_02222a54();       /* extern */
s32 func_ov016_02222aa4();       /* extern */
s32 func_ov016_02222ae0();                 /* extern */
M2C_UNK func_ov016_02222ae8();             /* extern */
s32 func_ov016_02222b00();            /* extern */
extern M2C_UNK data_ov016_02228acc;

s32 func_ov016_0222296c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r4_2;
    void *temp_r2;
    void *temp_r2_2;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 4);
    if ((temp_r1 <= 0) || ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x14) <= temp_r1)) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x1C);
        if (func_ov016_02222a54(&data_ov016_02228acc, M2C_FIELD(temp_r2, s32 *, 0x2C), M2C_FIELD(temp_r2, s32 *, 0x14)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x168) = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18);
    if (temp_r4 > func_ov016_02222408(M2C_FIELD(arg0, void **, 0x20))) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8);
        if ((temp_r0 <= 0) || (temp_r4 <= temp_r0)) {
            func_ov016_02222aa4(&data_ov016_02228acc, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C), temp_r4);
            M2C_FIELD(arg0, s8 *, 0x34) = 1;
        }
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x16A) = 1;
    temp_r1_2                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8);
    if ((temp_r1_2 <= 0) || ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18) <= temp_r1_2)) {
        temp_r2_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (func_ov016_02222aa4(&data_ov016_02228acc, M2C_FIELD(temp_r2_2, s32 *, 0x2C), M2C_FIELD(temp_r2_2, s32 *, 0x18)) !=
            0) {
            M2C_FIELD(arg0, s8 *, 0x169) = 1;
        }
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C) + 1;
        if (func_ov016_02222ae0(&data_ov016_02228acc) == 0) {
            if (temp_r4_2 == func_ov016_02221d8c(&data_ov016_02228acc)) {
                M2C_FIELD(arg0, s8 *, 0x16C) = 1;
                func_ov016_02222ae8(&data_ov016_02228acc);
            } else if (func_ov016_02222b00(&data_ov016_02228acc, temp_r4_2) != 0) {
                M2C_FIELD(arg0, s8 *, 0x16B) = 1;
            }
        }
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
    return 1;
}
