/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov090_0222418c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x120) = arg1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x120) < 0x12C) {
        M2C_FIELD(arg0, s32 *, 0x120) = 0x12C;
    }
}
