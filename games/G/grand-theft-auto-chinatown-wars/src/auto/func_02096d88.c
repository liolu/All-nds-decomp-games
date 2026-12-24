/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c5ec();                    /* extern */
extern M2C_UNK data_021e3120;

void func_02096d88(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = arg1 * 0x14;
    if (M2C_FIELD((arg0 + temp_r2), u8 *, 0x22) != 0) {
        func_0200c5ec(arg0, arg0 + 0x14 + temp_r2);
    }
    if (arg1 == 2) {
        M2C_FIELD(&data_021e3120, s32 *, 0x70) = 0;
    }
}
