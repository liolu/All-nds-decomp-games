/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e3978();               /* extern */
s32 func_020e39a0();                          /* extern */
s32 func_020e39b8();               /* extern */
s32 func_020e39f8();                          /* extern */
s32 func_02121fb8();          /* extern */
extern M2C_UNK data_02133a90;

s32 func_020e4124(void *arg0) {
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
    if (func_020e39a0(arg0 + 0x40) == 0) {
        return 0;
    }
    if (func_02121fb8(arg0 + 0xC0, &data_02133a90, 4) != 0) {
        if (func_020e39f8(arg0 + 0xC4) == 0) {
            return 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0xD0);
        if ((u32) temp_r0_2 > 0x20U) {
            return 0;
        }
        func_020e3978(temp_r0_2, &sp0);
        if (func_020e39b8(arg0 + 0xC0, &sp0) == 0) {
            return 0;
        }
        goto block_13;
    }
block_13:
    if ((func_02121fb8(arg0 + 0xC8, &data_02133a90, 4) != 0) && (func_020e39f8(arg0 + 0xC8) == 0) &&
        (func_020e39f8(arg0 + 0xCC) == 0)) {
        return 0;
    }
    return 1;
}
