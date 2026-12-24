/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov132_02236050(s32 arg0) {
    s16 temp_r0;
    s16 temp_r2;

    temp_r2 = M2C_FIELD(&arg0, s16 *, 2);
    temp_r0 = M2C_FIELD(&arg0, s16 *, 0);
    if (((s32) temp_r0 > 0x50) && ((s32) temp_r0 < 0xB0) && ((s32) temp_r2 > 0x36) && ((s32) temp_r2 < 0xA8)) {
        return 1;
    }
    return 0;
}
