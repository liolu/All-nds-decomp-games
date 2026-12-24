/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c5c8();               /* extern */
extern M2C_UNK data_021e3120;

void func_02096d54(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r5;

    temp_r3 = arg1 * 0x14;
    if (M2C_FIELD((arg0 + temp_r3), u8 *, 0x22) == 0) {
        temp_r5 = arg0 + 0x14;
        func_0200c5c8(arg0, temp_r5 + temp_r3, temp_r5 + (0x14 * (arg1 - 1)));
    }
    if (arg1 == 2) {
        M2C_FIELD(&data_021e3120, s32 *, 0x70) = 1;
    }
}
