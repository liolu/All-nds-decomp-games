#include "m2c.h"

s32 func_0200982c();                       /* extern */
s32 func_02009834();            /* extern */
s32 func_020098f8();                       /* extern */
s32 func_02009938();                       /* extern */
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_ov032_021ff298;

s32 func_ov032_021feeb4(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x2AD) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x43C) != 0) {
        return 0;
    }
    if ((u32) (u16) (M2C_FIELD(arg0, u16 *, 0x2AE) + 0xFFFE) <= 2U) {
        return 0;
    }
    if (func_02009834(&data_020fdc9a, &data_ov032_021ff298) != 0) {
        return 1;
    }
    if (func_0200982c(&data_020fdc9a) != 0) {
        temp_r5 = func_020098f8(&data_020fdc9a);
        if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x454) + (((temp_r5 << 8) + 0xFF) - func_02009938(&data_020fdc9a))) != 0) {
            return 1;
        }
    }
    return 0;
}
