#include "m2c.h"

M2C_UNK func_02046058();               /* extern */
s32 func_02046088();                          /* extern */
s32 func_020460b0();               /* extern */
s32 func_0204612c();                          /* extern */
s32 func_0206527c();      /* extern */
extern M2C_UNK data_020ea940;

s32 func_02046b8c(void *arg0) {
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
    if (func_02046088(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_0206527c(arg0 + 0xC0, &data_020ea940, 4) != 0) {
        if (func_0204612c(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_02046058(temp_r0_2, &sp0);
        if (func_020460b0(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_0206527c(arg0 + 0xC8, &data_020ea940, 4) != 0) && (func_0204612c(arg0 + 0xC8) == 0) &&
        (func_0204612c(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
