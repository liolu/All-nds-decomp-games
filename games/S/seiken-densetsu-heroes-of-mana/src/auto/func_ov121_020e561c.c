#include "m2c.h"

M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, s32);       /* extern */
extern M2C_UNK data_ov121_020f0980;

u32 func_ov121_020e561c(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov121_020f0980, s32 *, 0x130) << 0xC) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov121_020f0980, s32 *, 0x1D0));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov121_020f0980, s32 *, 0x1D4));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov121_020f0980, s32 *, 0x1D8));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov121_020f0980, s32 *, 0x1DC));
    M2C_FIELD(&data_ov121_020f0980, s32 *, 0x130) = (s32) (M2C_FIELD(&data_ov121_020f0980, s32 *, 0x130) & ~0x80000);
    return (u32) &data_ov121_020f0980;
}
