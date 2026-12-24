/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_020229c8(void *arg0) {
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x41);
    if (temp_r2 == ((data_027e02d0 + M2C_FIELD(arg0, u8 *, 0x43)) & temp_r2)) {
        return 1;
    }
    return 0;
}
