/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov059_022234ec(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = -1;
}
