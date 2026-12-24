/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_0201f55c(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 1) - 1;
    if (temp_r2 == ((M2C_FIELD(arg0, u8 *, 0) + data_027e02d0) & temp_r2)) {
        return 1;
    }
    return 0;
}
