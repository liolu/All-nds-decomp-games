#include "m2c.h"

s32 func_02009854();                       /* extern */
s32 func_0200985c();            /* extern */
s32 func_02009920();                       /* extern */
s32 func_02009960();                       /* extern */
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_ov032_021fe7f8;

s32 func_ov032_021fe3ac(void *arg0) {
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
    if (func_0200985c(&data_020fd85a, &data_ov032_021fe7f8) != 0) {
        return 1;
    }
    if (func_02009854(&data_020fd85a) != 0) {
        temp_r5 = func_02009920(&data_020fd85a);
        if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x454) + (((temp_r5 << 8) + 0xFF) - func_02009960(&data_020fd85a))) != 0) {
            return 1;
        }
    }
    return 0;
}
