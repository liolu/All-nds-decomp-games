/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_020ac13c(s32 arg0) {
    void **temp_r0_2;
    void *temp_r0;

    temp_r0   = func_020a74b8(arg0) + 0xD8;
    temp_r0_2 = M2C_FIELD((temp_r0 + (M2C_FIELD(temp_r0, u8 *, 1) * 4)), void ***, 0x14);
    if ((temp_r0_2 != NULL) && (M2C_FIELD(*temp_r0_2, s32(**)(), 0x1C)(temp_r0_2) != 0)) {
        return 1;
    }
    return 0;
}
