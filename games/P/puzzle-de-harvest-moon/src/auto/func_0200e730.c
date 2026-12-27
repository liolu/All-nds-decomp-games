#include "m2c.h"

M2C_UNK func_02043e90();           /* extern */
extern M2C_UNK data_0206a67c;

void func_0200e730(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x34) + (s32) &data_0206a67c;
    func_02043e90(M2C_FIELD(temp_r4, s32 *, 4), 0, M2C_FIELD(temp_r4, u16 *, 0x1A));
    M2C_FIELD(temp_r4, s8 *, 0x2F) = 1;
}
