#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0204314c(); /* extern */
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;

s32 func_02047dcc(M2C_UNK arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    M2C_FIELD(&data_021c1518, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_021c1518, s32 *, 0x1C) | 2);
    temp_r8                                = func_0202abf8(arg0, 0);
    temp_r7                                = func_0202abf8(arg0, 1);
    temp_r6                                = func_0202abf8(arg0, 2);
    temp_r5                                = func_0202abf8(arg0, 3);
    func_0204314c(&data_021c0648, temp_r8, temp_r7, temp_r6, temp_r5, func_0202abf8(arg0, 4));
    return 1;
}
