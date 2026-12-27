/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020e20c4();                          /* extern */
u32 func_020f7290();   /* extern */
extern s32 data_021eeebc;

u32 func_020e71a4(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021eeebc), u8 *, 0x5A14) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020f7290(arg0, arg1, func_020e20c4(arg0 + 0x10), 3);
}
