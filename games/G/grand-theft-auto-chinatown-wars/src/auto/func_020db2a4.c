/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_020db2a4(void *arg0) {
    if ((u32) (data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x14)) < 5U) {
        return 1;
    }
    return 0;
}
