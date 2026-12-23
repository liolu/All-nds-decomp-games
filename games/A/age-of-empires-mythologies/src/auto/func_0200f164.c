/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200f18c();                            /* extern */

s32 func_0200f164(void *arg0, s32 arg1) {
    s32 temp_r1;

    func_0200f18c();
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    return temp_r1 + (M2C_FIELD(arg0, s16 *, 8) * 0x14) + (0xA * M2C_FIELD((temp_r1 + (0x14 * arg1)), u8 *, 2));
}
