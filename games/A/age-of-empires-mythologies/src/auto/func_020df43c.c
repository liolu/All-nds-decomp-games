/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020de6dc();                           /* extern */
s32 func_02123b8c();             /* extern */
extern M2C_UNK data_021339b0;

s32 func_020df43c(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(func_020de6dc(0x10), u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0 == 0) || (temp_r0 == 6)) && (func_02123b8c(arg0 + 0xC, &data_021339b0, 8) == 0)) {
        return 8;
    }
    return 0;
}
