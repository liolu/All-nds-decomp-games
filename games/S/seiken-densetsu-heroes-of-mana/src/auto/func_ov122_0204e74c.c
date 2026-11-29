#include "m2c.h"

M2C_UNK func_0200f8d4(M2C_UNK, M2C_UNK, s32);       /* extern */
extern M2C_UNK data_ov122_02061a20;

u32 func_ov122_0204e74c(void) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(&data_ov122_02061a20, s32 *, 0x8C4) << 0x1C) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov122_02061a20, s32 *, 0x920));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov122_02061a20, s32 *, 0x924));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov122_02061a20, s32 *, 0x928));
    func_0200f8d4(0, -1, M2C_FIELD(&data_ov122_02061a20, s32 *, 0x92C));
    M2C_FIELD(&data_ov122_02061a20, s32 *, 0x8C4) = (s32) (M2C_FIELD(&data_ov122_02061a20, s32 *, 0x8C4) & ~8);
    return (u32) &data_ov122_02061a20;
}
