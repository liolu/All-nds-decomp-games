#include "m2c.h"

M2C_UNK func_02034994();                            /* extern */
s32 func_02034db0(s32);                             /* extern */
u32 func_020534d4();                                /* extern */
extern M2C_UNK data_022bafa8;

u32 func_02096210(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_022bafa8, s32 *, 0x40) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_02034994();
    M2C_FIELD(&data_022bafa8, s32 *, 0x28) = func_02034db0(M2C_FIELD(&data_022bafa8, s32 *, 0x20));
    M2C_FIELD(&data_022bafa8, s32 *, 0x2C) = func_02034db0(M2C_FIELD(&data_022bafa8, s32 *, 0x24));
    return func_020534d4();
}
