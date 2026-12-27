#include "m2c.h"

M2C_UNK func_0200d624();        /* extern */
M2C_UNK func_02010080();       /* extern */
M2C_UNK func_02090b80();             /* extern */
extern M2C_UNK data_020ef70c;

void func_020ce9c0(void *arg0) {
    M2C_UNK saved_reg_r4;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    M2C_UNK var_r4;
    s32 temp_r0;
    void *temp_r4;

    var_r4 = saved_reg_r4;
    switch (M2C_FIELD(&data_020ef70c, u32 *, 4)) {
        default:
            break;
        case 1:
            var_r4 = 7;
            break;
        case 3:
            var_r4 = 0x16;
            break;
        case 4:
            var_r4 = 7;
            break;
        case 2:
            var_r4 = 7;
            break;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x10), s32 *, 0x8C);
    if (temp_r0 != 0) {
        func_02010080(temp_r0, 0xF, 0);
    }
    func_02090b80(arg0, var_r4);
    temp_r4                        = M2C_FIELD(arg0, void **, 0x114);
    M2C_FIELD(temp_r4, s32 *, 0)   = 0;
    M2C_FIELD(temp_r4, s16 *, 0xE) = 0;
    sp4                            = 0x4CC;
    sp0                            = 0x1000;
    func_0200d624(temp_r4, &sp0, &sp4);
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x1E) = 0;
    spC                             = 0x800;
    sp8                             = 0x1000;
    func_0200d624(temp_r4 + 0x10, &sp8, &spC);
    M2C_FIELD(temp_r4, s8 *, 0x21) = 0;
    if (M2C_FIELD(temp_r4, s32 *, 0x24) & 4) {
        M2C_FIELD(temp_r4, s32 *, 0x38) = 5;
    }
}
