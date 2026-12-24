/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fd760();                    /* extern */
extern M2C_UNK data_ov001_0221d844;

s32 func_ov001_02206b18(void) {
    u8 temp_r0;

    if (func_ov001_021fd760(M2C_FIELD(&data_ov001_0221d844, void **, 4)) == 0) {
        M2C_FIELD(&data_ov001_0221d844, s8 *, 0) = 1;
        return 1;
    }
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov001_0221d844, void **, 4), u8 *, 0x116);
    if ((temp_r0 == 1) || ((u32) (u8) (temp_r0 + 0xFD) <= 2U)) {
        return 0;
    }
    return 2;
}
