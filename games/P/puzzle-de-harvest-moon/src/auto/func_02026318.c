#include "m2c.h"

M2C_UNK func_0200b1dc();                 /* extern */

void func_02026318(M2C_UNK arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg1 << 6;
    func_0200b1dc(arg0, (s8) (((s32) (temp_r2 + ((u32) (temp_r2 >> 7) >> 0x18)) >> 8) - 0x20));
}
