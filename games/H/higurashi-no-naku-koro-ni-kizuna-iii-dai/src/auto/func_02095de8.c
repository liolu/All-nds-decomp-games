#include "m2c.h"

M2C_UNK func_02034ff4();                    /* extern */
M2C_UNK func_0207a4e4(); /* extern */
extern M2C_UNK data_022bafa8;

void func_02095de8(s32 arg0) {
    s32 temp_r0;

    temp_r0                                = (M2C_FIELD(&data_022bafa8, s32 *, 0x40) & ~2) | ((u32) (arg0 << 0x1F) >> 0x1E);
    M2C_FIELD(&data_022bafa8, s32 *, 0x40) = temp_r0;
    func_02034ff4(M2C_FIELD(&data_022bafa8, s32 *, 0x20), (u32) (temp_r0 << 0x1E) >> 0x1F);
    func_0207a4e4(3, 0, 0, 0, 0, 0);
}
