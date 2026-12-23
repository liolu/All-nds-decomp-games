/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02052f80(s32 *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x11C);
    if (temp_r4 == 0x13E6C) {
        *arg0 = M2C_FIELD(arg1, s32 *, 0x118);
        return;
    }
    *arg0 = temp_r4;
}
