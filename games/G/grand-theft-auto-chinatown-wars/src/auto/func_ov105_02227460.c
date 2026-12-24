/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_02227474();
void func_ov105_02227460(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
    if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
        func_ov105_02227474(arg0);
    }
}
