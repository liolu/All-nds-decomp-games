/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020728();                      /* extern */
extern M2C_UNK data_02066cd0;

void func_020222f8(s32 arg0, u32 arg1, s32 arg2) {
    u32 var_r4;
    void *temp_r5;

    M2C_FIELD(&data_02066cd0, s32 *, 0) = arg2;
    M2C_FIELD(&data_02066cd0, s32 *, 8) = arg0;
    M2C_FIELD(&data_02066cd0, u32 *, 4) = arg1;
    var_r4                              = 0;
    if (arg1 != 0) {
        do {
            temp_r5 = arg0 + (0x30 * var_r4);
            func_02020728(temp_r5);
            M2C_FIELD(temp_r5, s32 *, 0xC)  = 0;
            M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x24) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x28) = 0;
            var_r4 += 1;
            M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
        } while (var_r4 < arg1);
    }
}
