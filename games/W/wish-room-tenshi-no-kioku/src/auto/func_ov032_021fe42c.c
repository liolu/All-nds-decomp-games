#include "m2c.h"

s32 func_0200983c();                       /* extern */
s32 func_02009844();            /* extern */
s32 func_02009908();                       /* extern */
s32 func_02009948();                       /* extern */
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_ov032_021fe878;

s32 func_ov032_021fe42c(void *arg0) {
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
    if (func_02009844(&data_020fdd5a, &data_ov032_021fe878) != 0) {
        return 1;
    }
    if (func_0200983c(&data_020fdd5a) != 0) {
        temp_r5 = func_02009908(&data_020fdd5a);
        if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x454) + (((temp_r5 << 8) + 0xFF) - func_02009948(&data_020fdd5a))) != 0) {
            return 1;
        }
    }
    return 0;
}
