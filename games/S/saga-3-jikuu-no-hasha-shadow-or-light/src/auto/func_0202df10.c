/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202df50();                /* extern */
extern M2C_UNK data_0210d6d4;

void func_0202df10(s32 *arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r3;
    s32 temp_r4;
    u32 temp_r1;

    *arg0   = 0;
    sp0     = 0;
    temp_r3 = *arg1 << 5;
    *arg1   = temp_r3;
    temp_r1 = (u32) (temp_r3 * 0x10) >> 0x10;
    sp0     = 0xFFF & temp_r3;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_0210d6d4 + (temp_r1 * 4)));
    *arg0   = *((M2C_UNK *) ((s8 *) &data_0210d6d4 + ((temp_r1 + 1) * 4))) - temp_r4;
    func_0202df50(arg0, &sp0);
    *arg0 += temp_r4;
}
