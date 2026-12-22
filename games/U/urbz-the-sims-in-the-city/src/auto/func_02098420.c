/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b8bd0(); /* extern */
extern M2C_UNK data_02147520;
extern M2C_UNK data_02148678;

s32 func_02098420(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(&data_02148678, s32 *, 0x14) & 4;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b8bd0(0xFF, 0, 1, 0);
    M2C_FIELD(&data_02148678, s32 *, 0x14) = (s32) (M2C_FIELD(&data_02148678, s32 *, 0x14) | 4);
    M2C_FIELD(&data_02147520, u8 *, 0x1C)  = (u8) (M2C_FIELD(&data_02147520, u8 *, 0x1C) | 0x80);
    return (s32) &data_02147520;
}
