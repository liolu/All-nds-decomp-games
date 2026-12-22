#include "m2c.h"

M2C_UNK func_02005138();                    /* extern */
M2C_UNK func_02005154();                    /* extern */
extern u16 data_0229c218;
extern M2C_UNK data_0229c21c;

s32 func_020051a8(s32 arg0) {
    s32 temp_r4;
    s32 var_r6;

    temp_r4 = (arg0 * 0xC) + (s32) &data_0229c21c;
    if (arg0 != 0) {
        var_r6 = 0;
    } else {
        data_0229c218 = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
        var_r6        = 2;
    }
    if (var_r6 != M2C_FIELD(temp_r4, s32 *, 0)) {
        func_02005138(temp_r4, var_r6);
        func_02005154(arg0, var_r6);
    }
    M2C_FIELD(temp_r4, u16 *, 8)   = (u16) data_0229c218;
    M2C_FIELD(temp_r4, u16 *, 0xA) = (u16) (M2C_FIELD(temp_r4, u16 *, 0xA) & data_0229c218);
    M2C_FIELD(temp_r4, s32 *, 4)   = (s32) (M2C_FIELD(temp_r4, s32 *, 4) + 1);
    return var_r6;
}
