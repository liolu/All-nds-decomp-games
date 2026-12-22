#include "m2c.h"

s32 func_0202abf8();                /* extern */
extern M2C_UNK data_021c0648;

s32 func_0204bb1c(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6                                = func_0202abf8(arg0, 3);
    temp_r5                                = func_0202abf8(arg0, 2);
    temp_r4                                = func_0202abf8(arg0, 1);
    M2C_FIELD(&data_021c0648, s32 *, 0xD8) = func_0202abf8(arg0, 0);
    M2C_FIELD(&data_021c0648, s32 *, 0xDC) = temp_r4;
    M2C_FIELD(&data_021c0648, s32 *, 0xE0) = temp_r5;
    M2C_FIELD(&data_021c0648, s32 *, 0xE4) = temp_r6;
    return 1;
}
