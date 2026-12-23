/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_020c3854;

s32 func_02078cfc(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        return temp_r0 + 0x20;
    }
    return data_020c3854 + 0x38;
}
