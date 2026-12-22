#include "m2c.h"

M2C_UNK func_02086750();                         /* extern */
extern M2C_UNK data_021515b8;

void func_020867d8(s16 arg0, s16 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3                         = (arg2 * 0x3C) + (s32) &data_021515b8;
    M2C_FIELD(temp_r3, s16 *, 0x24) = arg0;
    M2C_FIELD(temp_r3, s16 *, 0x26) = arg1;
    func_02086750(arg2);
}
