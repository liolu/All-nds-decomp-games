/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009b60(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1F4);
    if ((8 & temp_r1) || (4 & temp_r1)) {
        return 0;
    }
    return 1;
}
