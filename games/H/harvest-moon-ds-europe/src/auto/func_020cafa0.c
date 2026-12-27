#include "m2c.h"

s32 func_020cb018(void *);                          /* extern */
M2C_UNK func_020ea914(void *, M2C_UNK, s32, M2C_UNK); /* extern */
u32 func_020eaaa8(void *, M2C_UNK, s32, M2C_UNK);   /* extern */
extern s32 data_021c0e20;

u32 func_020cafa0(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c0e20), u8 *, 0x5EB7) << 0x1E) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020ea914(arg0, arg1, func_020cb018(arg0 + 0x10), 3);
    return func_020eaaa8(arg0, arg1, func_020cb018(arg0 + 0x40), 3);
}
