/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d0ac(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((temp_r2 & 0x400) || (0x800 & temp_r2) || (0x1000 & temp_r2)) {
        return 1;
    }
    return 0;
}
