/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f514();               /* extern */
s32 func_0210f53c();                          /* extern */
s32 func_0210f554();               /* extern */
s32 func_0210f594();                          /* extern */
s32 func_02143940();          /* extern */
extern M2C_UNK data_02157410;

s32 func_0210fcc0(void *arg0) {
    M2C_UNK sp0;
    u8 temp_r0;
    u8 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE7);
    if (temp_r0 == 0xFF) {
        return 1;
    }
    if ((u32) temp_r0 > 2U) {
        return 0;
    }
    if (func_0210f53c(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_02143940(arg0 + 0xC0, &data_02157410, 4) != 0) {
        if (func_0210f594(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_0210f514(temp_r0_2, &sp0);
        if (func_0210f554(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_02143940(arg0 + 0xC8, &data_02157410, 4) != 0) && (func_0210f594(arg0 + 0xC8) == 0) &&
        (func_0210f594(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
