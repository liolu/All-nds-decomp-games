/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e455c(void *arg0) {
    u16 temp_r1;

    if (M2C_FIELD(arg0, u16 *, 0x1C) != 0) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0x20);
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, u16 *, 0x20) = (u16) (temp_r1 - 1);
            if (M2C_FIELD(arg0, u16 *, 0x20) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
