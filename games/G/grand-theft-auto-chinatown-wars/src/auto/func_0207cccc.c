/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u32 data_027e02d0;

s32 func_0207cccc(void *arg0, s32 arg1) {
    if ((u32) data_027e02d0 > (u32) (M2C_FIELD(arg0, s32 *, 4) + 0xA)) {
        return 0;
    }
    if (*M2C_FIELD(arg0, s32 **, 0) == arg1) {
        return 1;
    }
    return 0;
}
