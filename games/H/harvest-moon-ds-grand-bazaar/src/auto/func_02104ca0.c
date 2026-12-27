#include "m2c.h"

s32 func_0200121c();      /* extern */
M2C_UNK func_02104184();               /* extern */
s32 func_021041b4();                          /* extern */
s32 func_021041dc();               /* extern */
s32 func_02104240();                          /* extern */
extern M2C_UNK data_021424b4;

s32 func_02104ca0(void *arg0) {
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
    if (func_021041b4(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_0200121c(arg0 + 0xC0, &data_021424b4, 4) != 0) {
        if (func_02104240(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_02104184(temp_r0_2, &sp0);
        if (func_021041dc(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_0200121c(arg0 + 0xC8, &data_021424b4, 4) != 0) && (func_02104240(arg0 + 0xC8) == 0) &&
        (func_02104240(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
