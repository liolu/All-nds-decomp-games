/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov014_02221b40();                 /* extern */
s32 func_ov014_022221bc();                    /* extern */
s32 func_ov014_02222808();       /* extern */
s32 func_ov014_02222858();       /* extern */
s32 func_ov014_02222894();                 /* extern */
M2C_UNK func_ov014_0222289c();             /* extern */
s32 func_ov014_022228b4();            /* extern */
extern M2C_UNK data_ov014_0222802c;

s32 func_ov014_02222720(void *arg0) {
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
        if (func_ov014_02222808(&data_ov014_0222802c, M2C_FIELD(temp_r2, s32 *, 0x2C), M2C_FIELD(temp_r2, s32 *, 0x14)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x168) = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18);
    if (temp_r4 > func_ov014_022221bc(M2C_FIELD(arg0, void **, 0x20))) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8);
        if ((temp_r0 <= 0) || (temp_r4 <= temp_r0)) {
            func_ov014_02222858(&data_ov014_0222802c, M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C), temp_r4);
            M2C_FIELD(arg0, s8 *, 0x34) = 1;
        }
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x16A) = 1;
    temp_r1_2                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 8);
    if ((temp_r1_2 <= 0) || ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x18) <= temp_r1_2)) {
        temp_r2_2 = M2C_FIELD(arg0, void **, 0x1C);
        if (func_ov014_02222858(&data_ov014_0222802c, M2C_FIELD(temp_r2_2, s32 *, 0x2C), M2C_FIELD(temp_r2_2, s32 *, 0x18)) !=
            0) {
            M2C_FIELD(arg0, s8 *, 0x169) = 1;
        }
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x2C) + 1;
        if (func_ov014_02222894(&data_ov014_0222802c) == 0) {
            if (temp_r4_2 == func_ov014_02221b40(&data_ov014_0222802c)) {
                M2C_FIELD(arg0, s8 *, 0x16C) = 1;
                func_ov014_0222289c(&data_ov014_0222802c);
            } else if (func_ov014_022228b4(&data_ov014_0222802c, temp_r4_2) != 0) {
                M2C_FIELD(arg0, s8 *, 0x16B) = 1;
            }
        }
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
    return 1;
}
