/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221c2b0;
extern M2C_UNK data_ov001_0221c334;

void func_ov001_02200cfc(s32 arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68) + 1;
    if ((temp_r4 != M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x6C)) &&
        (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68) != (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x6C) + 3))) {
        *((M2C_UNK *) ((s8 *) &data_ov001_0221c334 + (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68) * 4))) = arg0;
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68)                                                      = temp_r4;
        if (temp_r4 >= 4) {
            M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x68) = 0;
        }
    }
}
