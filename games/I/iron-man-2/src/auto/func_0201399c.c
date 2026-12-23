/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201399c(void *arg0, void *arg1) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0);
    if ((temp_r2 == 0x4A) || (temp_r2 == 0x56)) {
        if (M2C_FIELD(arg1, u8 *, 0x17) == M2C_FIELD(arg0, u16 *, 6)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
