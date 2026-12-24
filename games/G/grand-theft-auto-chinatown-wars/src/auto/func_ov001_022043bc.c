/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02145390();
s32 func_ov001_02206f40();
extern M2C_UNK data_ov001_02218e58;
extern M2C_UNK data_ov001_0221d7f0;

M2C_UNK *func_ov001_022043bc(s32 arg0) {
    s32 temp_r0;

    func_02145390((s32) &data_ov001_0221d7f0, arg0, 0x3F);
    if (M2C_FIELD(arg0, u8 *, 5) == 0x78) {
        return &data_ov001_0221d7f0;
    }
    temp_r0 = func_ov001_02206f40();
    if ((M2C_FIELD(arg0, u8 *, 5) == 0x79) && (temp_r0 != 0)) {
        return &data_ov001_0221d7f0;
    }
    M2C_FIELD(&data_ov001_0221d7f0, u8 *, 5) = (u8) * (u8 *) ((s8 *) &data_ov001_02218e58 + temp_r0);
    return &data_ov001_0221d7f0;
}
