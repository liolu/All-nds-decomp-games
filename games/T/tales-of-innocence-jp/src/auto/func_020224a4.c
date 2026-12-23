/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020224c8();            /* extern */

u8 func_020224a4(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (((u32) (temp_r3 - 0xA) <= 1U) && (arg1 == M2C_FIELD(arg0, s32 *, 0x10))) {
        func_020224c8(arg0, temp_r3, 0);
    }
    return M2C_FIELD(arg0, u8 *, 0x34);
}
