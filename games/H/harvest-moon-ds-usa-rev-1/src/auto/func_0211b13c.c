#include "m2c.h"

M2C_UNK func_02131978(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_02131c8c(s32, s32);                    /* extern */
extern M2C_UNK data_02162bbc;

void func_0211b13c(s32 arg0) {
    u8 var_r7;
    s32 temp_r6;
    s32 temp_r8;
    void *temp_r9;

    var_r7  = 0;
    temp_r8 = M2C_FIELD(&data_02162bbc, s32 *, 4);
    do {
        temp_r6 = var_r7 * 0x2C;
        temp_r9 = arg0 + temp_r6;
        func_02131c8c(temp_r8, temp_r9 + 0x10);
        func_02131978(temp_r9 + 0x10, 0, 0);
        *(s32 *) (arg0 + temp_r6)    = -1;
        M2C_FIELD(temp_r9, s32 *, 4) = -1;
        M2C_FIELD(temp_r9, s32 *, 8) = 0;
        var_r7 += 1;
        M2C_FIELD(temp_r9, s8 *, 0xE) = 0;
    } while ((u32) var_r7 < 0x10U);
}