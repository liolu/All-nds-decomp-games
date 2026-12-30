#include "m2c.h"

s32 func_020098e8();                       /* extern */
s32 func_020098f0();            /* extern */
s32 func_020099b4();                       /* extern */
s32 func_020099f4();                       /* extern */
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_ov032_02201d58;

s32 func_ov032_022018f4(void *arg0) {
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
    if (func_020098f0(&data_02100d3a, &data_ov032_02201d58) != 0) {
        return 1;
    }
    if (func_020098e8(&data_02100d3a) != 0) {
        temp_r5 = func_020099b4(&data_02100d3a);
        if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x454) + (((temp_r5 << 8) + 0xFF) - func_020099f4(&data_02100d3a))) != 0) {
            return 1;
        }
    }
    return 0;
}
