/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3210;
extern M2C_UNK data_020bb624;

s32 func_02011ae4(void) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(&data_020a3210, s32 *, 4) - M2C_FIELD(&data_020bb624, s32 *, 0x1C);
    temp_r2 = M2C_FIELD(&data_020a3210, s32 *, 0xC) - M2C_FIELD(&data_020bb624, s32 *, 8);
    if ((s32) ((temp_r3 * temp_r3) + (temp_r2 * temp_r2)) >= 0x240) {
        return 1;
    }
    return 0;
}
