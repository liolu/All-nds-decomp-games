#include "m2c.h"

M2C_UNK func_02094cd8();                            /* extern */

void func_02094ae4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;

    func_02094cd8();
    temp_r1 = ((arg2 - 2) * 0x50) + ((arg1 * 0xA0) + arg0);
    if (M2C_FIELD(temp_r1, s32 *, 0x3C) == 0) {
        return;
    }
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 8)       = 1;
    M2C_FIELD(arg0, s16 *, 4)       = 0;
}
