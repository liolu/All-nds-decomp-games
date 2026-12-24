/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205b2c4();
s32 func_0205b2f4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x80);
    return 0 - (func_0205b2c4((s32) arg0) - temp_r4);
}
