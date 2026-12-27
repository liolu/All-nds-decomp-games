#include "m2c.h"

s32 func_020bd384(void *);                          /* extern */
u32 func_020dce30(void *, M2C_UNK, s32, M2C_UNK);   /* extern */
extern s32 data_021cf9ac;

u32 func_020cd8d0(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021cf9ac), u8 *, 0x5ae4) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020dce30(arg0, arg1, func_020bd384(arg0 + 0x10), 3);
}
