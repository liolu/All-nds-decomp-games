/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74c8();
s32 func_020b409c(s32 arg0, s32 arg1) {
    void **temp_r0;

    temp_r0 = (void **) func_020a74c8(arg0);
    M2C_FIELD(*temp_r0, M2C_UNK (**)(void **, s16), 0x30)(temp_r0, (s16) arg1);
    return 1;
}
