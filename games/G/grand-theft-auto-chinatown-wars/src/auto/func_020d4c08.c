/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d5434();
s32 func_020d4c08(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x84);
    if ((temp_r0 != 0) && (temp_r0 != (arg0 + 0x68))) {
        func_020d5434(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 0;
}
