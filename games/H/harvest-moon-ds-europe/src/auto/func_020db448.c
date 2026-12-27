#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
u32 func_020ea914(void *, M2C_UNK, s32, M2C_UNK);   /* extern */
extern s32 data_021c0e20;

u32 func_020db448(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x53) * 0xC) + data_021c0e20), u8 *, 0x5A54) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), 3);
}
